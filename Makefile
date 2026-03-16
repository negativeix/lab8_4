CC = gcc
CFLAGS = -Wall -Wextra -Isrc

SRC = src/parser.c src/registers.c src/instr_table.c src/symbols.c src/encode.c
ASM_SRC = src/assembler.c
MAIN = src/main.c

# Main assembler
assembler: $(MAIN) $(ASM_SRC) $(SRC)
	$(CC) $(CFLAGS) $^ -o assembler

# Unit tests
test_parser: tests/test_parser.c src/parser.c
	$(CC) $(CFLAGS) $^ -o test_parser

test_registers: tests/test_registers.c src/registers.c
	$(CC) $(CFLAGS) $^ -o test_registers

test_instr: tests/test_instr.c src/instr_table.c
	$(CC) $(CFLAGS) $^ -o test_instr

test_symbols: tests/test_symbols.c src/symbols.c
	$(CC) $(CFLAGS) $^ -o test_symbols

test_encode: tests/test_encode.c src/encode.c src/instr_table.c src/registers.c
	$(CC) $(CFLAGS) $^ -o test_encode

test_assembler: tests/test_assembler.c $(ASM_SRC) $(SRC)
	$(CC) $(CFLAGS) $^ -o test_assembler

# Build everything
all: assembler test_parser test_registers test_instr test_symbols test_encode test_assembler

# Run all tests
test: all
	./test_parser
	./test_registers
	./test_instr
	./test_symbols
	./test_encode
	./test_assembler

# Clean build files
clean:
	rm -f *.exe *.o assembler

.PHONY: all clean test