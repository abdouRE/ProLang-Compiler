%define parse.error verbose
%token OP_AND OP_EQ IDF

%left OP_AND
%nonassoc OP_EQ
%left '(' ')'

%%
program:
    if_header
    ;

if_header:
    "if" '(' expression ')'
    ;

expression:
      expression OP_EQ expression
    | expression OP_AND expression
    | IDF
    | '(' expression ')'
    ;
