#include "../src/registers.h"
#include <stdio.h>

int main()
{
    printf("Running register tests...\n");

    int r0 = reg_number("x0");
    int r5 = reg_number("x5");
    int r31 = reg_number("x31");

    if (r0 == 0)
        printf("PASS x0 -> 0\n");
    else
        printf("FAIL x0\n");

    if (r5 == 5)
        printf("PASS x5 -> 5\n");
    else
        printf("FAIL x5\n");

    if (r31 == 31)
        printf("PASS x31 -> 31\n");
    else
        printf("FAIL x31\n");

    printf("Register tests finished.\n");

    return 0;
}