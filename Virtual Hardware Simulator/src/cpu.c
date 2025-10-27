#include <stdio.h>
#include <string.h>
#include "registers.h"
#include "memory.h"
#include "alu.h"
#include "pipeline.h"

void execute_instruction(Registers* reg, Instruction instr, int* PC, int* zero_flag) {
    if(strcmp(instr.opcode, "ADD") == 0) {
        int res = ALU("ADD", read_register(reg, instr.operand1), read_register(reg, instr.operand2), zero_flag);
        write_register(reg, instr.dest, res);
    }
    else if(strcmp(instr.opcode, "SUB") == 0) {
        int res = ALU("SUB", read_register(reg, instr.operand1), read_register(reg, instr.operand2), zero_flag);
        write_register(reg, instr.dest, res);
    }
    else if(strcmp(instr.opcode, "MUL") == 0) {
    int res = ALU("MUL", read_register(reg, instr.operand1), read_register(reg, instr.operand2), zero_flag);
    write_register(reg, instr.dest, res);
    }
    else if(strcmp(instr.opcode, "DIV") == 0) {
    int res = ALU("DIV", read_register(reg, instr.operand1), read_register(reg, instr.operand2), zero_flag);
    write_register(reg, instr.dest, res);
    }
    else if(strcmp(instr.opcode, "MOV") == 0) {
        write_register(reg, instr.dest, instr.operand1);
    }
    else if(strcmp(instr.opcode, "LOAD") == 0) {
        int val = load(instr.operand1);
        write_register(reg, instr.dest, val);
    }
    else if(strcmp(instr.opcode, "STORE") == 0) {
        int val = read_register(reg, instr.operand1);
        store(instr.dest, val);
    }
    else if(strcmp(instr.opcode, "JMP") == 0) {
        *PC = instr.dest;
        return;
    }
    else if(strcmp(instr.opcode, "JEQ") == 0) {
        if(*zero_flag) *PC = instr.dest;
        else (*PC)++;
        return;
    }
    else {
        printf("Unknown opcode: %s\n", instr.opcode);
    }
    (*PC)++;
}
