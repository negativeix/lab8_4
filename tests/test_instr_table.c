#include "../src/instr_table.h"
#include <stdio.h>

int main()
{
    printf("Running instruction table tests...\n");

    Instruction *i = find_instruction("add");

    if (i)
    {
        printf("PASS found instruction: %s\n", i->name);
        printf("format: %d\n", i->format);
        printf("opcode: %d\n", i->opcode);
    }
    else
    {
        printf("FAIL instruction not found\n");
    }

    printf("Instruction table tests finished.\n");

    return 0;
}