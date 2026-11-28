#include <stdio.h>

enum Status { SUCCESS, FAILURE, TIMEOUT };

int main() {
    // printing enum constants with %d shows their integer values
    printf("SUCCESS=%d, FAILURE=%d, TIMEOUT=%d\n", SUCCESS, FAILURE, TIMEOUT);

    // extra proof: enums behave like integers
    printf("FAILURE + TIMEOUT = %d\n", FAILURE + TIMEOUT);
    printf("Size of enum Status = %zu bytes\n", sizeof(enum Status));

    return 0;
}