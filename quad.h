#ifndef QUAD_H
#define QUAD_H

typedef struct {
    char op[10];
    char arg1[20];
    char arg2[20];
    char res[30];
} Quad;

extern int qc;
void addQuad(char* op, char* a1, char* a2, char* res);
void updateQuad(int index, int column, char* val);
void printQuads();
char* newTemp();

#endif