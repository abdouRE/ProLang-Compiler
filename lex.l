%{
#include <stdio.h>
extern int error_count;
#include <stdlib.h>
#include <string.h>
#include "syntax.tab.h"

int line = 1;
int col = 1;
%}

%option noyywrap
%x COMMENT

/* Regex fragments */
lettre_min   [a-z]
lettre_maj   [A-Z]
lettre       ({lettre_min}|{lettre_maj})
chiffre      [0-9]
idf          {lettre}({lettre_min}|{chiffre}|_)*
cst_entier   {chiffre}+
cst_float    {chiffre}+\.{chiffre}+
cst_entier_s \([+-]?{chiffre}+\)
cst_float_s  \([+-]?{chiffre}+\.{chiffre}+\)

%%

"BeginProject"    { col += yyleng; return KW_BEGINPROJ; }
"Setup"[ \t]*":"  { col += yyleng; return KW_SETUP; }
"Run"[ \t]*":"    { col += yyleng; return KW_RUN; }
"EndProject"      { col += yyleng; return KW_ENDPROJ; }

"define"          { col += yyleng; return KW_DEFINE; }
"integer"         { col += yyleng; yylval.strVal = strdup(yytext); return KW_INT; }
"float"           { col += yyleng; yylval.strVal = strdup(yytext); return KW_FLOAT; }
"const"           { col += yyleng; return KW_CONST; }

"if"              { col += yyleng; return KW_IF; }
"then"[ \t]*":"   { col += yyleng; return KW_THEN; }
"else"            { col += yyleng; return KW_ELSE; }
"endif"|"endIf"   { col += yyleng; return KW_ENDIF; }

"loop"            { col += yyleng; return KW_LOOP; }
"while"           { col += yyleng; return KW_WHILE; }
"endloop"|"endLoop" { col += yyleng; return KW_ENDLOOP; }

"for"             { col += yyleng; return KW_FOR; }
"in"              { col += yyleng; return KW_IN; }
"to"              { col += yyleng; return KW_TO; }
"endfor"|"endFor" { col += yyleng; return KW_ENDFOR; }

"input"           { col += yyleng; return KW_INPUT; }
"output"          { col += yyleng; return KW_OUTPUT; }

"<--"             { col += yyleng; return OP_ASSIGN; }
"=="              { col += yyleng; return OP_EQ; }
"!="              { col += yyleng; return OP_NEQ; }
"<="              { col += yyleng; return OP_LE; }
">="              { col += yyleng; return OP_GE; }
"<"               { col += yyleng; return OP_LT; }
">"               { col += yyleng; return OP_GT; }
"AND"             { col += yyleng; return OP_AND; }
"OR"              { col += yyleng; return OP_OR; }
"NON"             { col += yyleng; return OP_NOT; }

"+"|"-"|"*"|"/"|","|";"|":"|"|"|"{"|"}"|"["|"]"|"("|")"|"=" { col += yyleng; return yytext[0]; }

\"[^\"]*\"        { col += yyleng; yylval.strVal = strdup(yytext); return STR_LITERAL; }

{cst_entier}|{cst_entier_s} {
    col += yyleng;
    char buf[20];
    int j = 0;
    for(int i=0; yytext[i]!='\0'; i++) {
        if(yytext[i] != '(' && yytext[i] != ')' && yytext[i] != '+') {
            buf[j++] = yytext[i];
        }
    }
    buf[j] = '\0';
    double val = atof(buf);
    if (val < -32768 || val > 32767) {
        { error_count++; printf("Erreur Semantique, ligne %d, colonne %d, Entier %g hors limites [-32768, 32767]\n", line, col - yyleng, val); }
    }
    yylval.fVal = val;
    return CST_INT;
}

{cst_float}|{cst_float_s} {
    col += yyleng;
    char buf[20];
    int j = 0;
    for(int i=0; yytext[i]!='\0'; i++) {
        if(yytext[i] != '(' && yytext[i] != ')' && yytext[i] != '+') {
            buf[j++] = yytext[i];
        }
    }
    buf[j] = '\0';
    yylval.fVal = atof(buf);
    return CST_FLOAT;
}

{idf} {
    col += yyleng;
    if (yyleng > 14) { { error_count++; printf("Erreur Lexicale, ligne %d, colonne %d, Identificateur '%s' trop long (>14)\n", line, col - yyleng, yytext); } }
    if (yytext[yyleng-1] == '_') { { error_count++; printf("Erreur Lexicale, ligne %d, colonne %d, Identificateur '%s' termine par '_'\n", line, col - yyleng, yytext); } }
    if (strstr(yytext, "__") != NULL) { { error_count++; printf("Erreur Lexicale, ligne %d, colonne %d, Identificateur '%s' contient '__'\n", line, col - yyleng, yytext); } }
    yylval.strVal = strdup(yytext);
    return IDF;
}

"//*"             { BEGIN(COMMENT); col += 3; }
<COMMENT>"*//"    { BEGIN(INITIAL); col += 3; }
<COMMENT>\n       { line++; col = 1; }
<COMMENT>\r       { /* ignore */ }
<COMMENT>.        { col += yyleng; }

"%%".* { /* Single line comment */ }

[ \t\r]           { col += yyleng; }
\n                { line++; col = 1; }
.                 { { error_count++; printf("Erreur Lexicale, ligne %d, colonne %d, %s non reconnu\n", line, col, yytext); } col += yyleng; }

%%