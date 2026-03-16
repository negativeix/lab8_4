#include "../src/symbols.h"
#include <stdio.h>

int main()
{
    printf("Running symbol table tests...\n");

    symbols_init();

    symbols_add("loop", 100);
    symbols_add("end", 200);

    int a = symbols_find("loop");
    int b = symbols_find("end");

    if (a == 100)
        printf("PASS loop -> 100\n");
    else
        printf("FAIL loop\n");

    if (b == 200)
        printf("PASS end -> 200\n");
    else
        printf("FAIL end\n");

    printf("Symbol table tests finished.\n");

    return 0;
}