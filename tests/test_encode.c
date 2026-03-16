#include "../src/encode.h"
#include <stdio.h>

int main() {

    printf("Running encode test...\n");

    int code = encode_r_type("add", "x1", "x2", "x3");

    printf("Encoded instruction: %d\n", code);

    printf("Encode test finished.\n");

    return 0;
}