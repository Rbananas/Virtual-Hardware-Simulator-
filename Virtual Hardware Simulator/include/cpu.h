#ifndef CPU_H
#define CPU_H

#include "registers.h"
#include "memory.h"
#include "alu.h"
#include "pipeline.h"

void execute_instruction(Registers* reg, Instruction instr, int* PC, int* zero_flag);

#endif
