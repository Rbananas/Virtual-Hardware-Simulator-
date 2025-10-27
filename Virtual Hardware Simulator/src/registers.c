#include <stdio.h>
#include "../include/registers.h"

int read_register(Registers* reg, int idx) {
    if(idx < 0 || idx >= NUM_REG) return 0;
    return reg->R[idx];
}

void write_register(Registers* reg, int idx, int value) {
    if(idx < 0 || idx >= NUM_REG) return;
    reg->R[idx] = value;
}

void print_registers(Registers* reg) {
    printf("Registers: ");
    for(int i = 0; i < NUM_REG; i++) {
        printf("R%d=%d ", i, reg->R[i]);
    }
    printf("\n");
}

