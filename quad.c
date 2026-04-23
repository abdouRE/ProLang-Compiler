#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "quad.h"

Quad quads[1000];
int qc = 0;
int tempCount = 1;

void addQuad(char* op, char* a1, char* a2, char* res) {
    strcpy(quads[qc].op, op);
    strcpy(quads[qc].arg1, a1);
    strcpy(quads[qc].arg2, a2);
    strcpy(quads[qc].res, res);
    qc++;
}

void updateQuad(int index, int column, char* val) {
    if(column == 1) strcpy(quads[index].arg1, val);
    else if(column == 2) strcpy(quads[index].arg2, val);
    else if(column == 3) strcpy(quads[index].res, val);
}

void printQuads() {
    printf("\n=================== QUADRUPLETS ===================\n");
    for(int i = 0; i < qc; i++) {
        printf("%03d: ( %-4s , %-10s , %-10s , %-15s )\n", 
               i, quads[i].op, quads[i].arg1, quads[i].arg2, quads[i].res);
    }
    printf("===================================================\n");
}

char* newTemp() {
    char* temp = (char*)malloc(10 * sizeof(char));
    sprintf(temp, "t%d", tempCount++);
    return temp;
}