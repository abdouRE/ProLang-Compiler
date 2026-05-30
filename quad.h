#ifndef QUAD_H
#define QUAD_H

typedef struct {
    char op[10];
    char arg1[50];
    char arg2[50];
    char res[50];
} Quad;

extern int qc;
void addQuad(char* op, char* a1, char* a2, char* res);
void updateQuad(int index, int column, char* val);
void printQuads();
char* newTemp();

#endif