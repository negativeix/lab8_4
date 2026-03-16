#include <stdio.h>
#include "assembler.h"

int main(int argc, char *argv[])
{
    if (argc < 2)
    {
        printf("Usage: assembler <file.s>\n");
        return 1;
    }

    assemble_file(argv[1]);

    return 0;
}