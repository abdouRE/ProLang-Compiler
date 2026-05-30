#!/bin/bash

# Generates the C file for the parser and its header (syntax.tab.c & syntax.tab.h)
bison -d syntax.y

# Generates the C file for the lexer (lex.yy.c)
flex lex.l

# Compiles everything into an executable named `compiler`
gcc main.c lex.yy.c syntax.tab.c symtab.c quad.c opt.c asm.c -o compiler

#./compiler source_eval.txt./compiler sem_errors.txt
#./compiler source_eval.txt./compiler source_eval.txt
./compiler opt.txt

