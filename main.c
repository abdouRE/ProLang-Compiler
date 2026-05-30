#include <stdio.h>
#include <stdlib.h>
#include "symtab.h"
#include "quad.h"
#include "opt.h"
#include "asm.h"

extern FILE* yyin;
extern int yyparse();

int error_count = 0;

int main(int argc, char** argv) {
    if (argc > 1) {
        yyin = fopen(argv[1], "r");
        if (!yyin) {
            printf("Erreur: Impossible d'ouvrir le fichier '%s'\n", argv[1]);
            return 1;
        }
    }

    initHash();

    printf("--- Lancement du Compilateur ProLang ---\n\n");
    yyparse();
    
    if (error_count == 0) {
        printf("\n=> Analyse syntaxique et semantique terminee avec succes.\n");
        printHash();
        printQuads();
        optimizeQuads();
        printf("\n=> Quadruplets apres optimisation:\n");
        printQuads();
        generateAssembly();
    } else {
        printf("\n=> Echec de la compilation en raison d'erreurs.\n");
    }

    if(yyin) fclose(yyin);
    return 0;
}