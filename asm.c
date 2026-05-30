#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "quad.h"
#include "symtab.h"
#include "asm.h"

extern Quad quads[];
extern int qc;
extern SymNode* hashTable[TABLE_SIZE];

void load_int(FILE* f, char* arg, const char* reg) {
    char name[50], idx[50];
    if(sscanf(arg, "%[^[][%[^]]]", name, idx) == 2) {
        if(idx[0] >= '0' && idx[0] <= '9') {
            int offset = atoi(idx) * 2;
            fprintf(f, "    MOV %s, WORD PTR %s+%d\n", reg, name, offset);
        } else {
            fprintf(f, "    MOV BX, %s\n", idx);
            fprintf(f, "    SHL BX, 1\n");
            fprintf(f, "    MOV %s, WORD PTR %s[BX]\n", reg, name);
        }
    } else {
        if ((arg[0] >= '0' && arg[0] <= '9') || arg[0] == '-') {
            fprintf(f, "    MOV %s, %s\n", reg, arg);
        } else {
            fprintf(f, "    MOV %s, WORD PTR %s\n", reg, arg);
        }
    }
}

void store_int(FILE* f, char* res, const char* reg) {
    char name[50], idx[50];
    if(sscanf(res, "%[^[][%[^]]]", name, idx) == 2) {
        if(idx[0] >= '0' && idx[0] <= '9') {
            int offset = atoi(idx) * 2;
            fprintf(f, "    MOV WORD PTR %s+%d, %s\n", name, offset, reg);
        } else {
            fprintf(f, "    MOV BX, %s\n", idx);
            fprintf(f, "    SHL BX, 1\n");
            fprintf(f, "    MOV WORD PTR %s[BX], %s\n", name, reg);
        }
    } else {
        fprintf(f, "    MOV WORD PTR %s, %s\n", res, reg);
    }
}

void generateAssembly() {
    for(int i = 0; i < TABLE_SIZE; i++) {
        SymNode* current = hashTable[i];
        while(current != NULL) {
            if (strcmp(current->type, "float") == 0) {
                printf("\nErreur: Variable '%s' de type float detectee. EMU8086 ne supporte pas les flottants. Generation annulee.\n", current->name);
                return;
            }
            current = current->next;
        }
    }
    
    for(int i = 0; i < qc; i++) {
        if (strchr(quads[i].arg1, '.') || strchr(quads[i].arg2, '.')) {
            printf("\nErreur: Constante flottante detectee. EMU8086 ne supporte pas les flottants. Generation annulee.\n");
            return;
        }
    }

    FILE *f = fopen("output.asm", "w");
    if (!f) return;

    fprintf(f, "TITLE compiler_output\n");
    fprintf(f, ".MODEL SMALL\n");
    fprintf(f, ".STACK 100h\n\n");

    char strings[100][100];
    int str_count = 0;

    int is_target[1000] = {0};
    for(int i = 0; i < qc; i++) {
        if(strcmp(quads[i].op, "BR") == 0 || strcmp(quads[i].op, "BZ") == 0) {
            int target = atoi(quads[i].res);
            if(target >= 0 && target < 1000) is_target[target] = 1;
        }
        if(strcmp(quads[i].op, "OUT") == 0) {
            if (quads[i].arg1[0] == '"') {
                strcpy(strings[str_count], quads[i].arg1);
                sprintf(quads[i].arg1, "str%d", str_count);
                str_count++;
            }
        }
    }

    int maxTemp = 0;
    for(int i = 0; i < qc; i++) {
        if(quads[i].res[0] == 't' && quads[i].res[1] >= '0' && quads[i].res[1] <= '9') {
            int tNum = atoi(quads[i].res + 1);
            if(tNum > maxTemp) maxTemp = tNum;
        }
    }

    fprintf(f, ".DATA\n");
    fprintf(f, "    newline DB 10, 13, '$'\n");
    
    for(int i = 0; i < TABLE_SIZE; i++) {
        SymNode* current = hashTable[i];
        while(current != NULL) {
            if (current->isArray) {
                fprintf(f, "    %s DW %d DUP(?)\n", current->name, current->size);
            } else {
                if (current->hasInit) fprintf(f, "    %s DW %d\n", current->name, (int)current->initVal);
                else fprintf(f, "    %s DW ?\n", current->name);
            }
            current = current->next;
        }
    }
    
    for(int i = 1; i <= maxTemp; i++) {
        fprintf(f, "    t%d DW ?\n", i);
    }
    
    for(int i = 0; i < str_count; i++) {
        fprintf(f, "    str%d DB %s, '$'\n", i, strings[i]);
    }

    fprintf(f, "\n.CODE\n");
    fprintf(f, "START:\n");
    fprintf(f, "    MOV AX, @DATA\n");
    fprintf(f, "    MOV DS, AX\n\n");

    for(int i = 0; i < qc; i++) {
        if(is_target[i]) fprintf(f, "L%d:\n", i);
        char* op = quads[i].op;
        char* arg1 = quads[i].arg1;
        char* arg2 = quads[i].arg2;
        char* res = quads[i].res;

        if(strcmp(op, "<-") == 0 || strcmp(op, "=") == 0) {
            load_int(f, arg1, "AX");
            store_int(f, res, "AX");
        }
        else if(strcmp(op, "+") == 0) {
            load_int(f, arg1, "AX");
            load_int(f, arg2, "CX");
            fprintf(f, "    ADD AX, CX\n");
            store_int(f, res, "AX");
        }
        else if(strcmp(op, "-") == 0) {
            load_int(f, arg1, "AX");
            load_int(f, arg2, "CX");
            fprintf(f, "    SUB AX, CX\n");
            store_int(f, res, "AX");
        }
        else if(strcmp(op, "*") == 0) {
            load_int(f, arg1, "AX");
            load_int(f, arg2, "CX");
            fprintf(f, "    IMUL CX\n");
            store_int(f, res, "AX");
        }
        else if(strcmp(op, "/") == 0) {
            load_int(f, arg1, "AX");
            fprintf(f, "    CWD\n");
            load_int(f, arg2, "CX");
            fprintf(f, "    IDIV CX\n");
            store_int(f, res, "AX");
        }
        else if(strcmp(op, "==") == 0 || strcmp(op, "!=") == 0 || strcmp(op, "<") == 0 || 
                strcmp(op, ">") == 0 || strcmp(op, "<=") == 0 || strcmp(op, ">=") == 0) {
            load_int(f, arg1, "AX");
            load_int(f, arg2, "CX");
            fprintf(f, "    CMP AX, CX\n");
            char* jumpInst = "";
            if(strcmp(op, "==") == 0) jumpInst = "JE";
            else if(strcmp(op, "!=") == 0) jumpInst = "JNE";
            else if(strcmp(op, "<") == 0) jumpInst = "JL";
            else if(strcmp(op, ">") == 0) jumpInst = "JG";
            else if(strcmp(op, "<=") == 0) jumpInst = "JLE";
            else if(strcmp(op, ">=") == 0) jumpInst = "JGE";
            
            fprintf(f, "    %s TRUE_%d\n", jumpInst, i);
            fprintf(f, "    MOV AX, 0\n");
            store_int(f, res, "AX");
            fprintf(f, "    JMP END_COND_%d\n", i);
            fprintf(f, "TRUE_%d:\n", i);
            fprintf(f, "    MOV AX, 1\n");
            store_int(f, res, "AX");
            fprintf(f, "END_COND_%d:\n", i);
        }
        else if(strcmp(op, "BZ") == 0) {
            load_int(f, arg1, "AX");
            fprintf(f, "    CMP AX, 0\n");
            fprintf(f, "    JE L%s\n", res);
        }
        else if(strcmp(op, "BR") == 0) {
            fprintf(f, "    JMP L%s\n", res);
        }
        else if(strcmp(op, "AND") == 0) {
            load_int(f, arg1, "AX");
            load_int(f, arg2, "CX");
            fprintf(f, "    AND AX, CX\n");
            store_int(f, res, "AX");
        }
        else if(strcmp(op, "OR") == 0) {
            load_int(f, arg1, "AX");
            load_int(f, arg2, "CX");
            fprintf(f, "    OR AX, CX\n");
            store_int(f, res, "AX");
        }
        else if(strcmp(op, "NOT") == 0) {
            load_int(f, arg1, "AX");
            fprintf(f, "    CMP AX, 0\n");
            fprintf(f, "    JE TRUE_%d\n", i);
            fprintf(f, "    MOV AX, 0\n");
            store_int(f, res, "AX");
            fprintf(f, "    JMP END_COND_%d\n", i);
            fprintf(f, "TRUE_%d:\n", i);
            fprintf(f, "    MOV AX, 1\n");
            store_int(f, res, "AX");
            fprintf(f, "END_COND_%d:\n", i);
        }
        else if(strcmp(op, "IN") == 0) {
            fprintf(f, "    CALL READ_NUM\n");
            store_int(f, res, "AX");
        }
        else if(strcmp(op, "OUT") == 0) {
            fprintf(f, "    LEA DX, %s\n", arg1);
            fprintf(f, "    MOV AH, 9\n");
            fprintf(f, "    INT 21h\n");
            if (res[0] != '\0') {
                load_int(f, res, "AX");
                fprintf(f, "    CALL PRINT_NUM\n");
            }
            fprintf(f, "    LEA DX, newline\n");
            fprintf(f, "    MOV AH, 9\n");
            fprintf(f, "    INT 21h\n");
        }
    }

    if(is_target[qc]) fprintf(f, "L%d:\n", qc);
    fprintf(f, "    MOV AH, 4Ch\n");
    fprintf(f, "    INT 21h\n\n");

    fprintf(f, "PRINT_NUM PROC\n");
    fprintf(f, "    PUSH AX\n    PUSH BX\n    PUSH CX\n    PUSH DX\n");
    fprintf(f, "    CMP AX, 0\n    JGE PN_POS\n");
    fprintf(f, "    PUSH AX\n    MOV AH, 2\n    MOV DL, '-'\n    INT 21h\n    POP AX\n    NEG AX\n");
    fprintf(f, "PN_POS:\n    MOV CX, 0\n    MOV BX, 10\n");
    fprintf(f, "PN_LOOP1:\n    MOV DX, 0\n    DIV BX\n    PUSH DX\n    INC CX\n    CMP AX, 0\n    JNE PN_LOOP1\n");
    fprintf(f, "PN_LOOP2:\n    POP DX\n    ADD DL, '0'\n    MOV AH, 2\n    INT 21h\n    LOOP PN_LOOP2\n");
    fprintf(f, "    POP DX\n    POP CX\n    POP BX\n    POP AX\n    RET\n");
    fprintf(f, "PRINT_NUM ENDP\n\n");

    fprintf(f, "READ_NUM PROC\n");
    fprintf(f, "    PUSH BX\n    PUSH CX\n    PUSH DX\n");
    fprintf(f, "    MOV BX, 0\n    MOV CX, 1\n");
    fprintf(f, "RN_READ:\n    MOV AH, 1\n    INT 21h\n");
    fprintf(f, "    CMP AL, '-'\n    JNE RN_CHECK\n    MOV CX, -1\n    JMP RN_READ\n");
    fprintf(f, "RN_CHECK:\n    CMP AL, 13\n    JE RN_DONE\n");
    fprintf(f, "    CMP AL, '0'\n    JL RN_READ\n    CMP AL, '9'\n    JG RN_READ\n");
    fprintf(f, "    SUB AL, '0'\n    MOV AH, 0\n    PUSH AX\n");
    fprintf(f, "    MOV AX, BX\n    MOV DX, 10\n    MUL DX\n    POP DX\n");
    fprintf(f, "    ADD AX, DX\n    MOV BX, AX\n    JMP RN_READ\n");
    fprintf(f, "RN_DONE:\n    MOV AX, BX\n    IMUL CX\n");
    fprintf(f, "    POP DX\n    POP CX\n    POP BX\n    RET\n");
    fprintf(f, "READ_NUM ENDP\n\n");

    fprintf(f, "END START\n");
    fclose(f);
    printf("\n=> Code assembleur 8086 genere avec succes dans 'output.asm'.\n");
}
