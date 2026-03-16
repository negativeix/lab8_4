#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "parser.h"

ParsedLine parse_line(char *line)
{
    ParsedLine p;

    p.label = NULL;
    p.mnemonic = NULL;

    for (int i = 0; i < 3; i++)
        p.operands[i] = NULL;

    char *token = strtok(line, " ,\t\n");

    if (!token)
        return p;

    int len = strlen(token);

    /*
    check label
    */

    if (token[len - 1] == ':')
    {
        token[len - 1] = '\0';
        p.label = token;

        token = strtok(NULL, " ,\t\n");

        if (!token)
            return p;
    }

    /*
    mnemonic
    */

    p.mnemonic = token;

    /*
    operands
    */

    int i = 0;

    while (i < 3 && (token = strtok(NULL, " ,\t\n")))
    {
        p.operands[i++] = token;
    }

    return p;
}