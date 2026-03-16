#include "../src/symbols.h"
#include <stdio.h>

int main() {

    printf("Running symbol table test...\n");

    SymbolTable table;

    init_symbols(&table);

    add_symbol(&table, "loop", 16);

    int addr = find_symbol(&table, "loop");

    printf("Symbol loop address: %d\n", addr);

    printf("Symbol table test finished.\n");

    return 0;
}