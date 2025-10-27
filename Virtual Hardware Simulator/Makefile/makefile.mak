CC = gcc
CFLAGS = -Iinclude -Wall -Wextra -std=c11
SRC = $(wildcard src/*.c)
OBJ = $(SRC:.c=.o)
EXEC = simulator.exe

all: $(EXEC)

$(EXEC): $(OBJ)
	$(CC) $(OBJ) -o $@

clean:
	del /Q src\*.o $(EXEC)
