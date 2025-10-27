#include <stdio.h>
#include "../include/memory.h"


int memory[MEM_SIZE];

int load(int address) {
    if (address < 0 || address >= MEM_SIZE) return 0;
    return memory[address];
}

void store(int address, int value) {
    if (address < 0 || address >= MEM_SIZE) return;
    memory[address] = value;
}

void print_memory(int start, int end) {
    printf("Memory [%d-%d]: ", start, end);
    for (int i = start; i <= end; i++) {
        printf("%d ", memory[i]);
    }
    printf("\n");
}
