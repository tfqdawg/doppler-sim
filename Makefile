CC=gcc
CFLAGS=-Wall -Wextra -O2
LDFLAGS=-lraylib

SRC=src
OBJ=obj
LIB_SRC = $(wildcard $(SRC)/*.c)
LIB_OBJ = $(patsubst $(SRC)/%.c, $(OBJ)/%.o, $(LIB_SRC))

all: main

main: $(OBJ)/main.o $(LIB_OBJ)
	$(CC) $(CFLAGS) $(LDFLAGS) $^ -o $@

$(OBJ)/%.o: $(SRC)/%.c
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) $< -c -o $@

run: main
	@./main *.o

clean:
	@rm -rf main $(OBJ)

.PHONY: all run clean
