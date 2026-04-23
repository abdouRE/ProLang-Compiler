#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "symtab.h"

#define TABLE_SIZE 127

SymNode* hashTable[TABLE_SIZE];

void initHash() {
    for(int i = 0; i < TABLE_SIZE; i++) {
        hashTable[i] = NULL;
    }
}

int hashFunc(char* name) {
    int sum = 0;
    for(int i = 0; name[i] != '\0'; i++) {
        sum += name[i];
    }
    return sum % TABLE_SIZE;
}

int insertHash(char* name, char* type, int isConst, int isArray, int size, float initVal, int hasInit) {
    if (lookupHash(name) != NULL) {
        return 0; 
    }
    
    int index = hashFunc(name);
    SymNode* newNode = (SymNode*)malloc(sizeof(SymNode));
    strcpy(newNode->name, name);
    strcpy(newNode->type, type);
    newNode->isConst = isConst;
    newNode->isArray = isArray;
    newNode->size = size;
    newNode->initVal = initVal;
    newNode->hasInit = hasInit;
    
    newNode->next = hashTable[index];
    hashTable[index] = newNode;
    return 1;
}

SymNode* lookupHash(char* name) {
    int index = hashFunc(name);
    SymNode* current = hashTable[index];
    while(current != NULL) {
        if(strcmp(current->name, name) == 0) {
            return current;
        }
        current = current->next;
    }
    return NULL;
}

void printHash() {
    printf("\n================================= TABLE DES SYMBOLES =================================\n");
    printf("%-15s | %-10s | %-10s | %-10s | %-5s | %-10s\n", "Nom", "Type", "Constante", "Tableau", "Taille", "Valeur Init");
    printf("--------------------------------------------------------------------------------------\n");
    for(int i = 0; i < TABLE_SIZE; i++) {
        SymNode* current = hashTable[i];
        while(current != NULL) {
            printf("%-15s | %-10s | %-10d | %-10d | %-6d | ", 
                   current->name, current->type, current->isConst, current->isArray, current->size);
            if(current->isConst || current->initVal != 0.0) printf("%-10.2f\n", current->initVal);
            else printf("N/A\n");
            current = current->next;
        }
    }
    printf("======================================================================================\n");
}