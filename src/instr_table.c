#include "instr_table.h"
#include <string.h>

static Instruction table[] =
{
    {"add", FMT_R, 0x33, 0x0, 0x00},
    {"sub", FMT_R, 0x33, 0x0, 0x20},
    {"and", FMT_R, 0x33, 0x7, 0x00},
    {"or",  FMT_R, 0x33, 0x6, 0x00},
    {"xor", FMT_R, 0x33, 0x4, 0x00},

    {"addi", FMT_I, 0x13, 0x0, 0},

    {"lw", FMT_I, 0x03, 0x2, 0},

    {"sw", FMT_S, 0x23, 0x2, 0},

    {"beq", FMT_B, 0x63, 0x0, 0},
    {"bne", FMT_B, 0x63, 0x1, 0},

    {"jal", FMT_J, 0x6F, 0, 0},
};

static int table_size = sizeof(table) / sizeof(Instruction);

Instruction *find_instruction(const char *name)
{
    for (int i = 0; i < table_size; i++)
    {
        if (strcmp(name, table[i].name) == 0)
            return &table[i];
    }

    return NULL;
}