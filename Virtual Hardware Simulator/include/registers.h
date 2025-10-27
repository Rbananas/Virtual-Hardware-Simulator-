#ifndef REGISTERS_H
#define REGISTERS_H

#define NUM_REG 8

typedef struct {
    int R[NUM_REG];
} Registers;

int read_register(Registers* reg, int idx);
void write_register(Registers* reg, int idx, int value);
void print_registers(Registers* reg);

#endif
