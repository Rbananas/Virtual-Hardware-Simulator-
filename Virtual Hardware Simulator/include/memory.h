#ifndef MEMORY_H
#define MEMORY_H

#define MEM_SIZE 256  

extern int memory[MEM_SIZE];

int load(int address);
void store(int address, int value);
void print_memory(int start, int end);

#endif
