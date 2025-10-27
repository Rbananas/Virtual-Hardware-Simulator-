#include <stdio.h>
#include <string.h>
#include "../include/alu.h"

int ALU(char* op, int op1, int op2, int* zero_flag) {
    int result = 0;
    if(strcmp(op, "ADD") == 0) result = op1 + op2;
    else if(strcmp(op, "SUB") == 0) result = op1 - op2;
    else if(strcmp(op, "MUL") == 0) result = op1 * op2;
    else if(strcmp(op, "DIV") == 0) result = (op2 != 0 ? op1 / op2 : 0);
    *zero_flag = (result == 0);
    return result;
}
