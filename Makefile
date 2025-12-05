CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -Iinclude

SRC = src/list.c src/array_utils.c
MAIN = main.c
TEST = tests/test.c

all: main test

main: $(MAIN) $(SRC)
	$(CC) $(CFLAGS) $(MAIN) $(SRC) -o main
	@echo "Compiled main program successfully!"

test: $(TEST) $(SRC)
	$(CC) $(CFLAGS) $(TEST) $(SRC) -o test
	@echo "Compiled tests successfully!"

run: main
	@echo "Running main program"
	./main

run-test: test
	@echo "Running tests"
	./test

clean:
	rm -f main test
	@echo "Cleaned up!"

.PHONY: all clean run run-test