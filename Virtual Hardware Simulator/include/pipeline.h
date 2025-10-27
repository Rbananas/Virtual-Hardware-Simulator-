#ifndef PIPELINE_H
#define PIPELINE_H

#include "registers.h"

typedef struct {
    char opcode[10];
    int operand1;
    int operand2;
    int dest;
} Instruction;

typedef struct {
    Instruction instr;
    int valid;
} PipelineStage;

#endif
