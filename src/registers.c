#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "registers.h"

int reg_number(const char *name)
{
    if (name == NULL)
        return -1;

    if (name[0] != 'x')
        return -1;

    int num = atoi(name + 1);

    if (num < 0 || num > 31)
        return -1;

    return num;
}