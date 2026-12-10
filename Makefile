CC=g++
CFLAGS=-Wall -Wextra -O2
LDFLAGS=-lraylib

SRC=src
OBJ=obj
LIB_SRC = $(wildcard $(SRC)/*/*.cpp)
LIB_OBJ = $(patsubst $(SRC)/%.cpp, $(OBJ)/%.o, $(LIB_SRC))

a: main

main: $(OBJ)/main.o $(LIB_OBJ)
	$(CC) $(CFLAGS) $(LDFLAGS) $^ -o $@

$(OBJ)/%.o: $(SRC)/%.cpp
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) $< -c -o $@

r: main
	@./main *.o

c:
	@rm -rf main $(OBJ)

.PHONY: a r c
