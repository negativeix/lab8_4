#include "../src/instr_table.h"
#include <stdio.h>

int main() {

    printf("Running instruction table test...\n");

    Instr *i = find_instr("add");

    if (i != NULL)
        printf("Instruction 'add' found\n");
    else
        printf("Instruction 'add' not found\n");

    printf("Instruction table test finished.\n");

    return 0;
}