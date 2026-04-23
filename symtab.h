#ifndef SYMTAB_H
#define SYMTAB_H

typedef struct SymNode {
    char name[20];
    char type[10];     // "integer" or "float"
    int isConst;       // 1 if constant, 0 otherwise
    int isArray;       // 1 if array, 0 otherwise
    int size;          // Size if it's an array
    float initVal;     // Initial value for constants or vars
    int hasInit;       // 1 if initialized explicitly
    struct SymNode* next;
} SymNode;

void initHash();
int hashFunc(char* name);
int insertHash(char* name, char* type, int isConst, int isArray, int size, float initVal, int hasInit);
SymNode* lookupHash(char* name);
void printHash();

#endif