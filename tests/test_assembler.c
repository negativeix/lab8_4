#include "../src/assembler.h"
#include <stdio.h>

int main() {

    printf("Running assembler test...\n");

    assemble_file("examples/test20.s");

    printf("Assembler test finished.\n");

    return 0;
}