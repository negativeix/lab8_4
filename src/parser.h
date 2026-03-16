#ifndef PARSER_H
#define PARSER_H

typedef struct
{
    char *label;
    char *mnemonic;
    char *operands[3];

} ParsedLine;

ParsedLine parse_line(char *line);

#endif