#include "../src/parser.h"
#include <stdio.h>

int main() {
    char line[] = "add x1, x2, x3";

    printf("Running parser test...\n");

    ParsedLine p = parse_line(line);

    printf("Parser executed successfully.\n");

    printf("Test line: %s\n", line);

    printf("Parser test finished.\n");

    return 0;
}