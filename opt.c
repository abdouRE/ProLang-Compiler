#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "quad.h"
#include "opt.h"

extern Quad quads[];
extern int qc;

static int has_bracket(const char* s) {
    return s != NULL && strchr(s, '[') != NULL;
}

static int is_const_str(const char* s) {
    return s != NULL && ((s[0] >= '0' && s[0] <= '9') || (s[0] == '-' && s[1] != '\0'));
}

static int parse_array_access(const char* s, char* name, size_t name_len, char* idx, size_t idx_len) {
    char nbuf[60];
    char ibuf[60];
    if (s == NULL) return 0;
    if (sscanf(s, "%59[^[][%59[^]]]", nbuf, ibuf) == 2) {
        strncpy(name, nbuf, name_len - 1);
        name[name_len - 1] = '\0';
        strncpy(idx, ibuf, idx_len - 1);
        idx[idx_len - 1] = '\0';
        return 1;
    }
    return 0;
}

static int is_redefinition(const Quad* q, const char* var) {
    if (var == NULL || var[0] == '\0') return 0;
    if (has_bracket(q->res)) return 0;
    if (strcmp(q->res, var) != 0) return 0;
    if (strcmp(q->op, "BZ") == 0 || strcmp(q->op, "BR") == 0 || strcmp(q->op, "OUT") == 0) return 0;
    return 1;
}

// Helper function to replace bracketed variables, e.g. [t12] with [t6]
void replace_bracket_var(char* str, const char* target, const char* replacement) {
    char target_bracket[60];
    char replacement_bracket[60];
    sprintf(target_bracket, "[%s]", target);
    sprintf(replacement_bracket, "[%s]", replacement);
    
    char* pos = strstr(str, target_bracket);
    if (pos != NULL) {
        char temp[100];
        int prefix_len = pos - str;
        strncpy(temp, str, prefix_len);
        temp[prefix_len] = '\0';
        strcat(temp, replacement_bracket);
        strcat(temp, pos + strlen(target_bracket));
        strcpy(str, temp);
    }
}

void optimizeQuads() {
    int total_optimized = 0;
    int pass_optimized = 0;
    int iterations = 0;
    
    do {
        pass_optimized = 0;
        
        // 1. Identify jump targets to define basic block boundaries
        int is_target[1000] = {0};
        for(int i = 0; i < qc; i++) {
            if(strcmp(quads[i].op, "BR") == 0 || strcmp(quads[i].op, "BZ") == 0) {
                int target = atoi(quads[i].res);
                if(target >= 0 && target < 1000) is_target[target] = 1;
            }
        }
        
        // 2. Common Subexpression Elimination (CSE) with Commutativity
        for(int i = 0; i < qc; i++) {
            if(strcmp(quads[i].op, "+") == 0 || strcmp(quads[i].op, "-") == 0 || 
               strcmp(quads[i].op, "*") == 0 || strcmp(quads[i].op, "/") == 0) {
                if (has_bracket(quads[i].arg1) || has_bracket(quads[i].arg2) || has_bracket(quads[i].res)) {
                    continue;
                }
                for(int j = i + 1; j < qc; j++) {
                    if(is_target[j]) break; // Basic block boundary

                    if (has_bracket(quads[j].arg1) || has_bracket(quads[j].arg2) || has_bracket(quads[j].res)) {
                        continue;
                    }
                    
                    int is_match = 0;
                    if (strcmp(quads[i].op, quads[j].op) == 0) {
                        if (strcmp(quads[i].arg1, quads[j].arg1) == 0 &&
                            strcmp(quads[i].arg2, quads[j].arg2) == 0) {
                            is_match = 1;
                        } else if ((strcmp(quads[i].op, "+") == 0 || strcmp(quads[i].op, "*") == 0) &&
                                   strcmp(quads[i].arg1, quads[j].arg2) == 0 &&
                                   strcmp(quads[i].arg2, quads[j].arg1) == 0) {
                            is_match = 1;
                        }
                    }
                    
                    if(is_match) {
                        strcpy(quads[j].op, "<-");
                        strcpy(quads[j].arg1, quads[i].res);
                        strcpy(quads[j].arg2, "");
                        pass_optimized++;
                    }
                    
                          // If operands or result are redefined, we can't reuse
                    if(strcmp(quads[j].res, quads[i].arg1) == 0 || 
                       strcmp(quads[j].res, quads[i].arg2) == 0 ||
                       strcmp(quads[j].res, quads[i].res) == 0) {
                        break;
                    }
                }
            }
        }
        
        // 3. Algebraic Simplification & Copy/Constant Propagation
        for(int i = 0; i < qc; i++) {
            // Algebraic Simplification
            if(strcmp(quads[i].op, "+") == 0) {
                if(strcmp(quads[i].arg1, "0") == 0 || strcmp(quads[i].arg1, "0.0") == 0) {
                    strcpy(quads[i].op, "<-"); strcpy(quads[i].arg1, quads[i].arg2); strcpy(quads[i].arg2, ""); pass_optimized++;
                } else if(strcmp(quads[i].arg2, "0") == 0 || strcmp(quads[i].arg2, "0.0") == 0) {
                    strcpy(quads[i].op, "<-"); strcpy(quads[i].arg2, ""); pass_optimized++;
                }
            } else if(strcmp(quads[i].op, "*") == 0) {
                if(strcmp(quads[i].arg2, "2") == 0 || strcmp(quads[i].arg2, "2.0") == 0) {
                    strcpy(quads[i].op, "+"); strcpy(quads[i].arg2, quads[i].arg1); pass_optimized++;
                } else if(strcmp(quads[i].arg1, "2") == 0 || strcmp(quads[i].arg1, "2.0") == 0) {
                    strcpy(quads[i].op, "+"); strcpy(quads[i].arg1, quads[i].arg2); pass_optimized++;
                } else if(strcmp(quads[i].arg1, "1") == 0 || strcmp(quads[i].arg1, "1.0") == 0) {
                    strcpy(quads[i].op, "<-"); strcpy(quads[i].arg1, quads[i].arg2); strcpy(quads[i].arg2, ""); pass_optimized++;
                } else if(strcmp(quads[i].arg2, "1") == 0 || strcmp(quads[i].arg2, "1.0") == 0) {
                    strcpy(quads[i].op, "<-"); strcpy(quads[i].arg2, ""); pass_optimized++;
                } else if(strcmp(quads[i].arg1, "0") == 0 || strcmp(quads[i].arg1, "0.0") == 0) {
                    strcpy(quads[i].op, "<-"); strcpy(quads[i].arg1, "0"); strcpy(quads[i].arg2, ""); pass_optimized++;
                } else if(strcmp(quads[i].arg2, "0") == 0 || strcmp(quads[i].arg2, "0.0") == 0) {
                    strcpy(quads[i].op, "<-"); strcpy(quads[i].arg1, "0"); strcpy(quads[i].arg2, ""); pass_optimized++;
                }
            } else if(strcmp(quads[i].op, "-") == 0) {
                if(strcmp(quads[i].arg2, "0") == 0 || strcmp(quads[i].arg2, "0.0") == 0) {
                    strcpy(quads[i].op, "<-"); strcpy(quads[i].arg2, ""); pass_optimized++;
                } else if(strcmp(quads[i].arg1, quads[i].arg2) == 0 && strlen(quads[i].arg1) > 0) {
                    strcpy(quads[i].op, "<-"); strcpy(quads[i].arg1, "0"); strcpy(quads[i].arg2, ""); pass_optimized++;
                }
            } else if(strcmp(quads[i].op, "/") == 0) {
                if(strcmp(quads[i].arg2, "1") == 0 || strcmp(quads[i].arg2, "1.0") == 0) {
                    strcpy(quads[i].op, "<-"); strcpy(quads[i].arg2, ""); pass_optimized++;
                } else if(strcmp(quads[i].arg1, quads[i].arg2) == 0 && strlen(quads[i].arg1) > 0) {
                    strcpy(quads[i].op, "<-"); strcpy(quads[i].arg1, "1"); strcpy(quads[i].arg2, ""); pass_optimized++;
                }
            }
            
            // Copy and Constant Propagation
            if (strcmp(quads[i].op, "<-") == 0 || strcmp(quads[i].op, "=") == 0) {
                char* target_var = quads[i].res;
                char* val_or_var = quads[i].arg1;
                
                if (strlen(val_or_var) > 0 && !strchr(val_or_var, '[') && !strchr(target_var, '[')) {
                    int is_const = ((val_or_var[0] >= '0' && val_or_var[0] <= '9') || val_or_var[0] == '-');
                    char bracket_target[60];
                    sprintf(bracket_target, "[%s]", target_var);
                    
                    for(int j = i + 1; j < qc; j++) {
                        if (strcmp(quads[j].op, "BR") == 0 || strcmp(quads[j].op, "BZ") == 0 || is_target[j]) break;
                        
                        if (strcmp(quads[j].res, target_var) == 0) break;
                        if (!is_const && strcmp(quads[j].res, val_or_var) == 0) break;
                        
                        int replaced = 0;
                        if (strcmp(quads[j].arg1, target_var) == 0) { 
                            strcpy(quads[j].arg1, val_or_var); 
                            replaced = 1; 
                        } else if (strstr(quads[j].arg1, bracket_target)) {
                            replace_bracket_var(quads[j].arg1, target_var, val_or_var);
                            replaced = 1;
                        }
                        
                        if (strcmp(quads[j].arg2, target_var) == 0) { 
                            strcpy(quads[j].arg2, val_or_var); 
                            replaced = 1; 
                        } else if (strstr(quads[j].arg2, bracket_target)) {
                            replace_bracket_var(quads[j].arg2, target_var, val_or_var);
                            replaced = 1;
                        }
                        
                        if (strstr(quads[j].res, bracket_target)) {
                            replace_bracket_var(quads[j].res, target_var, val_or_var);
                            replaced = 1;
                        }
                        
                        if (replaced) pass_optimized++;
                    }
                }
            }
        }

        // 3.5 Array Load CSE and Store-to-Load Forwarding (same index expression)
        for (int i = 0; i < qc; i++) {
            if (strcmp(quads[i].op, "=") == 0) {
                char arr_i[60], idx_i[60];
                if (!parse_array_access(quads[i].arg1, arr_i, sizeof(arr_i), idx_i, sizeof(idx_i))) continue;
                int idx_const = is_const_str(idx_i);

                for (int j = i + 1; j < qc; j++) {
                    if (is_target[j] || strcmp(quads[j].op, "BR") == 0 || strcmp(quads[j].op, "BZ") == 0) break;
                    if (!idx_const && is_redefinition(&quads[j], idx_i)) break;
                    if (is_redefinition(&quads[j], quads[i].res)) break;

                    if (strcmp(quads[j].op, "<-") == 0) {
                        char arr_s[60], idx_s[60];
                        if (parse_array_access(quads[j].res, arr_s, sizeof(arr_s), idx_s, sizeof(idx_s)) &&
                            strcmp(arr_s, arr_i) == 0 && strcmp(idx_s, idx_i) == 0) {
                            break;
                        }
                    }

                    if (strcmp(quads[j].op, "=") == 0) {
                        char arr_j[60], idx_j[60];
                        if (parse_array_access(quads[j].arg1, arr_j, sizeof(arr_j), idx_j, sizeof(idx_j)) &&
                            strcmp(arr_j, arr_i) == 0 && strcmp(idx_j, idx_i) == 0) {
                            strcpy(quads[j].op, "<-");
                            strcpy(quads[j].arg1, quads[i].res);
                            strcpy(quads[j].arg2, "");
                            pass_optimized++;
                        }
                    }
                }
            } else if (strcmp(quads[i].op, "<-") == 0) {
                char arr_s[60], idx_s[60];
                if (!parse_array_access(quads[i].res, arr_s, sizeof(arr_s), idx_s, sizeof(idx_s))) continue;
                int idx_const = is_const_str(idx_s);
                char value_var[60];
                strncpy(value_var, quads[i].arg1, sizeof(value_var) - 1);
                value_var[sizeof(value_var) - 1] = '\0';
                int value_is_const = is_const_str(value_var);

                for (int j = i + 1; j < qc; j++) {
                    if (is_target[j] || strcmp(quads[j].op, "BR") == 0 || strcmp(quads[j].op, "BZ") == 0) break;
                    if (!idx_const && is_redefinition(&quads[j], idx_s)) break;
                    if (!value_is_const && is_redefinition(&quads[j], value_var)) break;

                    if (strcmp(quads[j].op, "<-") == 0) {
                        char arr_j[60], idx_j[60];
                        if (parse_array_access(quads[j].res, arr_j, sizeof(arr_j), idx_j, sizeof(idx_j)) &&
                            strcmp(arr_j, arr_s) == 0 && strcmp(idx_j, idx_s) == 0) {
                            break;
                        }
                    }

                    if (strcmp(quads[j].op, "=") == 0) {
                        char arr_j[60], idx_j[60];
                        if (parse_array_access(quads[j].arg1, arr_j, sizeof(arr_j), idx_j, sizeof(idx_j)) &&
                            strcmp(arr_j, arr_s) == 0 && strcmp(idx_j, idx_s) == 0) {
                            strcpy(quads[j].op, "<-");
                            strcpy(quads[j].arg1, quads[i].arg1);
                            strcpy(quads[j].arg2, "");
                            pass_optimized++;
                        }
                    }
                }
            }
        }
        
        // 4. Expression Propagation (Peephole) - Copy Propagation of expressions
        for(int i = 0; i < qc - 1; i++) {
            if (strcmp(quads[i].op, "<-") == 0 || strcmp(quads[i].op, "=") == 0 ||
                strcmp(quads[i].op, "BR") == 0 || strcmp(quads[i].op, "BZ") == 0 ||
                strcmp(quads[i].op, "OUT") == 0 || strcmp(quads[i].op, "IN") == 0) continue;
            
            if ((strcmp(quads[i+1].op, "<-") != 0 && strcmp(quads[i+1].op, "=") != 0)) continue;
            if (strcmp(quads[i+1].arg1, quads[i].res) != 0) continue;
            if (strchr(quads[i+1].res, '[')) continue;
            
            char *inter_var = quads[i].res;
            char bracket_var[35];
            sprintf(bracket_var, "[%s]", inter_var);
            int used_elsewhere = 0;
            for(int j = 0; j < qc; j++) {
                if (j == i || j == i+1) continue;
                if (strcmp(quads[j].arg1, inter_var) == 0 || strstr(quads[j].arg1, bracket_var) ||
                    strcmp(quads[j].arg2, inter_var) == 0 || strstr(quads[j].arg2, bracket_var) ||
                    (strcmp(quads[j].op, "OUT") == 0 && strcmp(quads[j].res, inter_var) == 0) ||
                    (strchr(quads[j].res, '[') && strstr(quads[j].res, bracket_var))) {
                    used_elsewhere = 1;
                    break;
                }
            }
            
            if (!used_elsewhere) {
                strcpy(quads[i].res, quads[i+1].res);
                strcpy(quads[i+1].op, "<-");
                strcpy(quads[i+1].arg1, quads[i+1].arg1);
                strcpy(quads[i+1].res,  quads[i+1].arg1);
                pass_optimized++;
            }
        }
        
        // 5. Additive & Multiplicative Expression Propagation & Algebraic Simplification
        for(int i = 0; i < qc; i++) {
            if ((strcmp(quads[i].op, "+") == 0 || strcmp(quads[i].op, "-") == 0) && quads[i].res[0] == 't') {
                char* X = quads[i].arg1;
                char* C1_str = quads[i].arg2;
                int C1_is_num = (strlen(C1_str) > 0 && ((C1_str[0] >= '0' && C1_str[0] <= '9') || (C1_str[0] == '-' && strlen(C1_str) > 1)));
                if (!C1_is_num) continue;
                
                long C1 = atol(C1_str);
                char* tA = quads[i].res;
                
                for(int j = i + 1; j < qc; j++) {
                    if (is_target[j]) break;
                    if (strcmp(quads[j].res, X) == 0) break;
                    
                    if ((strcmp(quads[j].op, "+") == 0 || strcmp(quads[j].op, "-") == 0) && strcmp(quads[j].arg1, tA) == 0) {
                        char* C2_str = quads[j].arg2;
                        int C2_is_num = (strlen(C2_str) > 0 && ((C2_str[0] >= '0' && C2_str[0] <= '9') || (C2_str[0] == '-' && strlen(C2_str) > 1)));
                        if (C2_is_num) {
                            long C2 = atol(C2_str);
                            char* tB = quads[j].res;
                            char op1 = quads[i].op[0];
                            char op2 = quads[j].op[0];
                            long net_val = 0;
                            int ok = 0;
                            
                            if (op1 == '+' && op2 == '-') { net_val = C1 - C2; ok = 1; }
                            else if (op1 == '-' && op2 == '+') { net_val = C2 - C1; ok = 1; }
                            else if (op1 == '+' && op2 == '+') { net_val = C1 + C2; ok = 1; }
                            else if (op1 == '-' && op2 == '-') { net_val = -C1 - C2; ok = 1; }
                            
                            if (ok) {
                                if (net_val == 0) {
                                    strcpy(quads[j].op, "<-"); strcpy(quads[j].arg1, X); strcpy(quads[j].arg2, "");
                                } else if (net_val > 0) {
                                    strcpy(quads[j].op, "+"); strcpy(quads[j].arg1, X); sprintf(quads[j].arg2, "%ld", net_val);
                                } else {
                                    strcpy(quads[j].op, "-"); strcpy(quads[j].arg1, X); sprintf(quads[j].arg2, "%ld", -net_val);
                                }
                                pass_optimized++;
                            }
                        }
                    }
                }
            }
            
            // Multiplicative simplification: (X * C1) / C2 where C1 == C2
            if (strcmp(quads[i].op, "*") == 0 && quads[i].res[0] == 't') {
                char* X = quads[i].arg1;
                char* C1_str = quads[i].arg2;
                int C1_is_num = (strlen(C1_str) > 0 && ((C1_str[0] >= '0' && C1_str[0] <= '9') || (C1_str[0] == '-' && strlen(C1_str) > 1)));
                if (C1_is_num) {
                    long C1 = atol(C1_str);
                    char* tA = quads[i].res;
                    for(int j = i + 1; j < qc; j++) {
                        if (is_target[j]) break;
                        if (strcmp(quads[j].res, X) == 0) break;
                        if (strcmp(quads[j].op, "/") == 0 && strcmp(quads[j].arg1, tA) == 0) {
                            char* C2_str = quads[j].arg2;
                            int C2_is_num = (strlen(C2_str) > 0 && ((C2_str[0] >= '0' && C2_str[0] <= '9') || (C2_str[0] == '-' && strlen(C2_str) > 1)));
                            if (C2_is_num) {
                                long C2 = atol(C2_str);
                                if (C1 == C2 && C2 != 0) {
                                    strcpy(quads[j].op, "<-"); strcpy(quads[j].arg1, X); strcpy(quads[j].arg2, "");
                                    pass_optimized++;
                                }
                            }
                        }
                    }
                }
            }
        }
        
        // 6. Constant Folding
        for(int i = 0; i < qc; i++) {
            char *a1 = quads[i].arg1;
            char *a2 = quads[i].arg2;
            int a1_is_num = (strlen(a1) > 0 && ((a1[0] >= '0' && a1[0] <= '9') || (a1[0] == '-' && strlen(a1) > 1)));
            int a2_is_num = (strlen(a2) > 0 && ((a2[0] >= '0' && a2[0] <= '9') || (a2[0] == '-' && strlen(a2) > 1)));
            if (!a1_is_num || !a2_is_num) continue;
            
            long v1 = atol(a1);
            long v2 = atol(a2);
            long result = 0;
            int folded = 0;
            
            if (strcmp(quads[i].op, "+") == 0) { result = v1 + v2; folded = 1; }
            else if (strcmp(quads[i].op, "-") == 0) { result = v1 - v2; folded = 1; }
            else if (strcmp(quads[i].op, "*") == 0) { result = v1 * v2; folded = 1; }
            else if (strcmp(quads[i].op, "/") == 0 && v2 != 0) { result = v1 / v2; folded = 1; }
            
            if (folded) {
                sprintf(quads[i].arg1, "%ld", result);
                strcpy(quads[i].arg2, "");
                strcpy(quads[i].op, "<-");
                pass_optimized++;
                
                char *target_var = quads[i].res;
                char bracket_target[60];
                sprintf(bracket_target, "[%s]", target_var);
                
                for(int j = i + 1; j < qc; j++) {
                    if (strcmp(quads[j].op, "BR") == 0 || strcmp(quads[j].op, "BZ") == 0 || is_target[j]) break;
                    if (strcmp(quads[j].res, target_var) == 0) break;
                    
                    int replaced = 0;
                    if (strcmp(quads[j].arg1, target_var) == 0) { strcpy(quads[j].arg1, quads[i].arg1); replaced = 1; }
                    else if (strstr(quads[j].arg1, bracket_target)) { replace_bracket_var(quads[j].arg1, target_var, quads[i].arg1); replaced = 1; }
                    
                    if (strcmp(quads[j].arg2, target_var) == 0) { strcpy(quads[j].arg2, quads[i].arg1); replaced = 1; }
                    else if (strstr(quads[j].arg2, bracket_target)) { replace_bracket_var(quads[j].arg2, target_var, quads[i].arg1); replaced = 1; }
                    
                    if (strstr(quads[j].res, bracket_target)) { replace_bracket_var(quads[j].res, target_var, quads[i].arg1); replaced = 1; }
                    
                    if (replaced) pass_optimized++;
                }
            }
        }
        
        // 7. Dead Code Elimination (DCE)
        int used[1000];
        for(int i = 0; i < 1000; i++) used[i] = 1;
        
        int dce_changed;
        do {
            dce_changed = 0;
            for(int i = 0; i < qc; i++) {
                if(!used[i]) continue;
                
                if(strcmp(quads[i].op, "IN") == 0 || strcmp(quads[i].op, "OUT") == 0 || 
                   strcmp(quads[i].op, "BR") == 0 || strcmp(quads[i].op, "BZ") == 0) {
                    continue;
                }
                if(strchr(quads[i].res, '[')) continue;
                
                int is_used = 0;
                int is_redefined = 0;
                char bracket_var[35];
                sprintf(bracket_var, "[%s]", quads[i].res);
                
                for(int j = i + 1; j < qc; j++) {
                    if (!used[j]) continue;
                    if (strcmp(quads[j].op, "BR") == 0 || strcmp(quads[j].op, "BZ") == 0 || is_target[j]) break;
                    
                    if (strcmp(quads[j].arg1, quads[i].res) == 0 || strstr(quads[j].arg1, bracket_var) ||
                        strcmp(quads[j].arg2, quads[i].res) == 0 || strstr(quads[j].arg2, bracket_var) ||
                        (strcmp(quads[j].op, "OUT") == 0 && strcmp(quads[j].res, quads[i].res) == 0) ||
                        (strchr(quads[j].res, '[') && strstr(quads[j].res, bracket_var))) {
                        is_used = 1;
                        break;
                    }
                    
                    if (strcmp(quads[j].res, quads[i].res) == 0 && !strchr(quads[j].res, '[')) {
                        is_redefined = 1;
                        break;
                    }
                }
                
                if (is_redefined) {
                    is_used = 0;
                } else {
                    int start_idx = (quads[i].res[0] == 't') ? i + 1 : 0;
                    for(int j = start_idx; j < qc; j++) {
                        if (j == i || !used[j]) continue;
                        
                        if (strcmp(quads[j].arg1, quads[i].res) == 0 || strstr(quads[j].arg1, bracket_var) ||
                            strcmp(quads[j].arg2, quads[i].res) == 0 || strstr(quads[j].arg2, bracket_var) ||
                            (strcmp(quads[j].op, "OUT") == 0 && strcmp(quads[j].res, quads[i].res) == 0) ||
                            (strchr(quads[j].res, '[') && strstr(quads[j].res, bracket_var))) {
                            is_used = 1; 
                            break;
                        }
                    }
                }
                
                if(!is_used) {
                    used[i] = 0;
                    dce_changed = 1;
                    pass_optimized++;
                }
            }
        } while(dce_changed);
        
        // Compress and remap jump targets
        Quad new_quads[1000];
        int new_qc = 0;
        int index_map[1000];
        for(int i = 0; i < qc; i++) {
            if (used[i]) {
                new_quads[new_qc] = quads[i];
                index_map[i] = new_qc;
                new_qc++;
            } else {
                index_map[i] = -1;
            }
        }
        
        for(int i = 0; i < new_qc; i++) {
            if(strcmp(new_quads[i].op, "BR") == 0 || strcmp(new_quads[i].op, "BZ") == 0) {
                int old_target = atoi(new_quads[i].res);
                while(old_target < qc && index_map[old_target] == -1) old_target++;
                if (old_target < qc) sprintf(new_quads[i].res, "%d", index_map[old_target]);
                else sprintf(new_quads[i].res, "%d", new_qc);
            }
        }
        
        memcpy(quads, new_quads, new_qc * sizeof(Quad));
        qc = new_qc;
        
        total_optimized += pass_optimized;
        iterations++;
    } while(pass_optimized > 0 && iterations < 15);
    
    if (total_optimized > 0) {
        printf("\n=> Optimisation effectuee: %d simplification(s)/suppression(s) en %d passes.\n", total_optimized, iterations);
    } else {
        printf("\n=> Optimisation effectuee: Aucun quadruplet a simplifier.\n");
    }
}
