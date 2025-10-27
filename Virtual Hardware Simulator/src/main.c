#include <stdio.h>
#include <stdlib.h>
#include "registers.h"
#include "memory.h"
#include "alu.h"
#include "pipeline.h"
#include "cpu.h" // include cpu functions

#define PROGRAM_SIZE 100

int main() {
    Registers reg = {0};
    int PC = 0;
    int zero_flag = 0;
    Instruction program[PROGRAM_SIZE];
    int program_length = 0;

    // Load program from file
    FILE* f = fopen("programs/test_program.txt", "r");
    if(!f) { printf("Cannot open program file\n"); return 1; }

    while(fscanf(f, "%s %d %d %d", program[program_length].opcode,
                  &program[program_length].operand1,
                  &program[program_length].operand2,
                  &program[program_length].dest) == 4) {
        program_length++;
    }
    fclose(f);

    printf("Program loaded: %d instructions\n", program_length);

    // Execute program
    while(PC < program_length) {
        execute_instruction(&reg, program[PC], &PC, &zero_flag);
        print_registers(&reg);
    }

    printf("Final Registers State:\n");
    print_registers(&reg);

    return 0;
}
