CC = gcc
CFLAGS = -Wall -Wextra -Isrc

SRC = src/main.c src/assembler.c src/parser.c src/registers.c src/instr_table.c src/symbols.c src/encode.c

all: assembler

assembler:
	$(CC) $(CFLAGS) $(SRC) -o assembler


# ======================
# Unit Tests
# ======================

test: assembler test_parser test_registers test_instr_table test_symbols test_encode

test_parser:
	$(CC) $(CFLAGS) tests/test_parser.c src/parser.c src/registers.c -o test_parser

test_registers:
	$(CC) $(CFLAGS) tests/test_registers.c src/registers.c -o test_registers

test_instr_table:
	$(CC) $(CFLAGS) tests/test_instr_table.c src/instr_table.c -o test_instr_table

test_symbols:
	$(CC) $(CFLAGS) tests/test_symbols.c src/symbols.c -o test_symbols

test_encode:
	$(CC) $(CFLAGS) tests/test_encode.c src/encode.c src/registers.c -o test_encode


# ======================
# Run all tests
# ======================

run_tests: test
	./test_parser
	./test_registers
	./test_instr_table
	./test_symbols
	./test_encode


clean:
	del /Q *.exe 2>nul || rm -f *.exe