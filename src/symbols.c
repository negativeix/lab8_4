#include <stdio.h>
#include <string.h>

#include "symbols.h"

#define MAX_SYMBOLS 256

typedef struct
{
    char name[64];
    int addr;

} Symbol;

static Symbol table[MAX_SYMBOLS];
static int symbol_count = 0;

void symbols_init()
{
    symbol_count = 0;
}

void symbols_add(const char *name, int addr)
{
    if (symbol_count >= MAX_SYMBOLS)
        return;

    strcpy(table[symbol_count].name, name);
    table[symbol_count].addr = addr;

    symbol_count++;
}

int symbols_find(const char *name)
{
    for (int i = 0; i < symbol_count; i++)
    {
        if (strcmp(table[i].name, name) == 0)
            return table[i].addr;
    }

    printf("label not found: %s\n", name);
    return 0;
}