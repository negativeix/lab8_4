#include "../src/registers.h"
#include <stdio.h>

int main() {

    printf("Running register tests...\n");

    int r = register_number("x5");

    printf("Register x5 -> %d\n", r);

    printf("Register tests finished.\n");

    return 0;
}