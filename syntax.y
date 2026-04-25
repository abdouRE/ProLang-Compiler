%{
#include <stdio.h>
extern int error_count;
#include <stdlib.h>
#include <string.h>
#include "symtab.h"
#include "quad.h"

extern int yylex();
extern int line;
extern int col;
void yyerror(const char *s);

// Temporary storage for chained declarations
char temp_vars[20][20];
int temp_var_count = 0;
%}

%union {
    float fVal;
    char* strVal;
    struct {
        char res[20];
        char type[10];
    } expr;
    int quad_idx;
}

%define parse.error verbose

%token KW_BEGINPROJ KW_SETUP KW_RUN KW_ENDPROJ 
%token KW_DEFINE KW_CONST KW_IF KW_THEN KW_ELSE KW_ENDIF 
%token KW_LOOP KW_WHILE KW_ENDLOOP KW_FOR KW_IN KW_TO KW_ENDFOR
%token KW_INPUT KW_OUTPUT OP_ASSIGN

%token <strVal> KW_INT KW_FLOAT IDF STR_LITERAL
%token <fVal> CST_INT CST_FLOAT

%type <strVal> type
%type <expr> expression cst_val
%type <quad_idx> m_marker if_header

/* Associativity and Precedence as per the PDF table (ascending priority) */
%left OP_AND
%left OP_OR
%right OP_NOT
%nonassoc OP_LT OP_GT OP_LE OP_GE OP_EQ OP_NEQ '='
%left '+' '-'
%left '*' '/'

%%

program:
    KW_BEGINPROJ IDF ';' KW_SETUP declarations KW_RUN '{' instructions '}' KW_ENDPROJ ';'
    ;

declarations:
    declaration declarations
    | /* empty */
    ;

declaration:
    KW_DEFINE idf_list ':' type ';' {
        for(int i = 0; i < temp_var_count; i++) {
            if(!insertHash(temp_vars[i], $4, 0, 0, 0, 0.0, 0)) {
                { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Double declaration de '%s'\n", line, col, temp_vars[i]); }
            }
        }
        temp_var_count = 0;
    }
    | KW_DEFINE idf_list ':' type '=' cst_val ';' {
        if(strcmp($4, $6.type) != 0) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Incompatibilite de type a l'initialisation\n", line, col); }
        }
        for(int i = 0; i < temp_var_count; i++) {
            if(!insertHash(temp_vars[i], $4, 0, 0, 0, atof($6.res), 1)) {
                { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Double declaration de '%s'\n", line, col, temp_vars[i]); }
            } else {
                addQuad("<-", $6.res, "", temp_vars[i]);
            }
        }
        temp_var_count = 0;
    }
    | KW_DEFINE idf_list ':' '[' type ';' CST_INT ']' ';' {
        int size = (int)$7;
        if (size <= 0) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Taille du tableau invalide\n", line, col); }
        } else {
            for(int i = 0; i < temp_var_count; i++) {
                if(!insertHash(temp_vars[i], $5, 0, 1, size, 0.0, 0)) {
                    { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Double declaration du tableau '%s'\n", line, col, temp_vars[i]); }
                }
            }
        }
        temp_var_count = 0;
    }
    | KW_CONST IDF ':' type '=' cst_val ';' {
        if(strcmp($4, $6.type) != 0) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Incompatibilite de type pour la constante\n", line, col); }
        }
        if(!insertHash($2, $4, 1, 0, 0, atof($6.res), 1)) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Double declaration de la constante '%s'\n", line, col, $2); }
        }
    }
    | error ';' { yyerrok; }
    ;

idf_list:
    IDF { strcpy(temp_vars[temp_var_count++], $1); }
    | idf_list '|' IDF { strcpy(temp_vars[temp_var_count++], $3); }
    ;

type:
    KW_INT { $$ = "integer"; }
    | KW_FLOAT { $$ = "float"; }
    ;

cst_val:
    CST_INT { sprintf($$.res, "%d", (int)$1); strcpy($$.type, "integer"); }
    | CST_FLOAT { sprintf($$.res, "%.2f", $1); strcpy($$.type, "float"); }
    ;

instructions:
    instruction instructions
    | /* empty */
    ;

instruction:
    assignment
    | conditional
    | loop_while
    | loop_for
    | io_inst
    | error ';' { yyerrok; }
    | error '}' { yyerrok; }
    ;

m_marker:
    { $$ = qc; }
    ;

assignment:
    IDF OP_ASSIGN expression ';' {
        SymNode* node = lookupHash($1);
        if(!node) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Variable '%s' non declaree\n", line, col, $1); }
        } else if(node->isConst) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Modification de la constante '%s' interdite\n", line, col, $1); }
        } else if(node->isArray) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Utilisation du tableau '%s' sans indice\n", line, col, $1); }
        } else if(strcmp(node->type, $3.type) != 0) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Incompatibilite de type pour l'affectation de '%s'\n", line, col, $1); }
        } else {
            addQuad("<-", $3.res, "", $1);
        }
    }
    | IDF '[' expression ']' OP_ASSIGN expression ';' {
        SymNode* node = lookupHash($1);
        if(!node) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Tableau '%s' non declare\n", line, col, $1); }
        } else if(!node->isArray) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, '%s' n'est pas un tableau\n", line, col, $1); }
        } else {
            if(strcmp($3.type, "integer") != 0) {
                { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, L'indice du tableau '%s' doit etre entier\n", line, col, $1); }
            } else if ($3.res[0] >= '0' && $3.res[0] <= '9') {
                int idx = atoi($3.res);
                if (idx < 0 || idx >= node->size) {
                    { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Depassement de la taille du tableau '%s'\n", line, col, $1); }
                }
            }
            if(strcmp(node->type, $6.type) != 0) {
                { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Incompatibilite de type pour l'affectation au tableau '%s'\n", line, col, $1); }
            } else {
                char target[30];
                sprintf(target, "%s[%s]", $1, $3.res);
                addQuad("<-", $6.res, "", target);
            }
        }
    }
    ;

if_header:
    KW_IF '(' expression ')' KW_THEN '{' m_marker {
        if (strcmp($3.type, "bool") != 0) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, La condition du if doit etre logique\n", line, col); }
        }
        addQuad("BZ", $3.res, "", "vide");
        $$ = $7;
    }
    ;

conditional:
    if_header instructions '}' KW_ELSE '{' m_marker {
        addQuad("BR", "", "", "vide");
        char buf[10]; sprintf(buf, "%d", qc);
        updateQuad($1, 3, buf);
    } instructions '}' KW_ENDIF ';' {
        char buf[10]; sprintf(buf, "%d", qc);
        updateQuad($6, 3, buf);
    }
    | if_header instructions '}' KW_ENDIF ';' {
        char buf[10]; sprintf(buf, "%d", qc);
        updateQuad($1, 3, buf);
    }
    ;

loop_while:
    KW_LOOP KW_WHILE m_marker '(' expression ')' '{' m_marker {
        if (strcmp($5.type, "bool") != 0) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, La condition du while doit etre logique\n", line, col); }
        }
        addQuad("BZ", $5.res, "", "vide");
    } instructions '}' KW_ENDLOOP ';' {
        char buf[10]; sprintf(buf, "%d", $3);
        addQuad("BR", "", "", buf);
        sprintf(buf, "%d", qc);
        updateQuad($8, 3, buf);
    }
    ;

loop_for:
    KW_FOR IDF KW_IN expression KW_TO expression '{' {
        SymNode* node = lookupHash($2);
        if(!node) { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Variable '%s' non declaree\n", line, col, $2); }
        else if(node->isConst) { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Modification constante '%s'\n", line, col, $2); }
        else if(strcmp(node->type, "integer") != 0) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Variable de boucle '%s' doit etre entiere\n", line, col, $2); }
        }
        if(strcmp($4.type, "integer") != 0 || strcmp($6.type, "integer") != 0) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Les bornes de la boucle for doivent etre entieres\n", line, col); }
        }
        addQuad("<-", $4.res, "", $2);
    } m_marker {
        char* t = newTemp();
        addQuad("<=", $2, $6.res, t);
        addQuad("BZ", t, "", "vide");
    } instructions '}' KW_ENDFOR ';' {
        char* t2 = newTemp();
        addQuad("+", $2, "1", t2);
        addQuad("<-", t2, "", $2);
        char buf[10]; sprintf(buf, "%d", $9);
        addQuad("BR", "", "", buf);
        sprintf(buf, "%d", qc);
        updateQuad($9 + 1, 3, buf);
    }
    ;

io_inst:
    KW_INPUT '(' IDF ')' ';' {
        if(!lookupHash($3)) { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Variable '%s' non declaree\n", line, col, $3); }
        addQuad("IN", "", "", $3);
    }
    | KW_OUTPUT '(' STR_LITERAL ',' IDF ')' ';' {
        if(!lookupHash($5)) { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Variable '%s' non declaree\n", line, col, $5); }
        addQuad("OUT", $3, "", $5);
    }
    ;



expression:
    expression '+' expression {
        char* t = newTemp(); addQuad("+", $1.res, $3.res, t);
        strcpy($$.res, t);
        if (strcmp($1.type, "float") == 0 || strcmp($3.type, "float") == 0) strcpy($$.type, "float");
        else strcpy($$.type, "integer");
    }
    | expression '-' expression {
        char* t = newTemp(); addQuad("-", $1.res, $3.res, t);
        strcpy($$.res, t);
        if (strcmp($1.type, "float") == 0 || strcmp($3.type, "float") == 0) strcpy($$.type, "float");
        else strcpy($$.type, "integer");
    }
    | expression '*' expression {
        char* t = newTemp(); addQuad("*", $1.res, $3.res, t);
        strcpy($$.res, t);
        if (strcmp($1.type, "float") == 0 || strcmp($3.type, "float") == 0) strcpy($$.type, "float");
        else strcpy($$.type, "integer");
    }
    | expression '/' expression {
        SymNode* divNode = lookupHash($3.res);
        if(strcmp($3.res, "0") == 0 || strcmp($3.res, "0.0") == 0 || (divNode && divNode->hasInit && divNode->initVal == 0.0)) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Division par zero\n", line, col); }
        }
        char* t = newTemp(); addQuad("/", $1.res, $3.res, t);
        strcpy($$.res, t);
        if (strcmp($1.type, "float") == 0 || strcmp($3.type, "float") == 0) strcpy($$.type, "float");
        else strcpy($$.type, "integer");
    }
    | expression OP_EQ expression {
        char* t = newTemp(); addQuad("==", $1.res, $3.res, t);
        strcpy($$.res, t); strcpy($$.type, "bool");
    }
    | expression OP_NEQ expression {
        char* t = newTemp(); addQuad("!=", $1.res, $3.res, t);
        strcpy($$.res, t); strcpy($$.type, "bool");
    }
    | expression OP_LT expression {
        char* t = newTemp(); addQuad("<", $1.res, $3.res, t);
        strcpy($$.res, t); strcpy($$.type, "bool");
    }
    | expression OP_GT expression {
        char* t = newTemp(); addQuad(">", $1.res, $3.res, t);
        strcpy($$.res, t); strcpy($$.type, "bool");
    }
    | expression OP_LE expression {
        char* t = newTemp(); addQuad("<=", $1.res, $3.res, t);
        strcpy($$.res, t); strcpy($$.type, "bool");
    }
    | expression OP_GE expression {
        char* t = newTemp(); addQuad(">=", $1.res, $3.res, t);
        strcpy($$.res, t); strcpy($$.type, "bool");
    }
    | expression OP_AND expression {
        char* t = newTemp(); addQuad("AND", $1.res, $3.res, t);
        strcpy($$.res, t); strcpy($$.type, "bool");
    }
    | expression OP_OR expression {
        char* t = newTemp(); addQuad("OR", $1.res, $3.res, t);
        strcpy($$.res, t); strcpy($$.type, "bool");
    }
    | OP_NOT '(' expression ')' {
        char* t = newTemp(); addQuad("NOT", $3.res, "", t);
        strcpy($$.res, t); strcpy($$.type, "bool");
    }
    | '(' expression ')' {
        strcpy($$.res, $2.res); strcpy($$.type, $2.type);
    }
    | IDF {
        SymNode* node = lookupHash($1);
        if(!node) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Variable '%s' non declaree\n", line, col, $1); }
            strcpy($$.type, "unknown");
        } else {
            strcpy($$.type, node->type);
        }
        strcpy($$.res, $1);
    }
    | IDF '[' expression ']' {
        SymNode* node = lookupHash($1);
        if(!node) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Tableau '%s' non declare\n", line, col, $1); }
            strcpy($$.type, "unknown");
        } else if(!node->isArray) {
            { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, '%s' n'est pas un tableau\n", line, col, $1); }
            strcpy($$.type, "unknown");
        } else {
            if(strcmp($3.type, "integer") != 0) { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, L'indice du tableau '%s' doit etre entier\n", line, col, $1); }
            else if ($3.res[0] >= '0' && $3.res[0] <= '9') {
                int idx = atoi($3.res);
                if (idx < 0 || idx >= node->size) {
                    { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Depassement de la taille du tableau '%s'\n", line, col, $1); }
                }
            }
            strcpy($$.type, node->type);
        }
        
        char* t = newTemp();
        char source[30]; sprintf(source, "%s[%s]", $1, $3.res);
        addQuad("=", source, "", t);
        strcpy($$.res, t);
    }
    | CST_INT {
        sprintf($$.res, "%d", (int)$1); strcpy($$.type, "integer");
    }
    | CST_FLOAT {
        sprintf($$.res, "%.2f", $1); strcpy($$.type, "float");
    }
    ;

%%

void yyerror(const char *s) {
    { error_count++; printf("Erreur Syntaxique, ligne %d, colonne %d, %s\n", line, col, s); }
}