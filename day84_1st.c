#include <stdio.h>
#include <string.h>
#include <ctype.h>

enum Status { SUCCESS, FAILURE, TIMEOUT };

int main() {
    char input[20];
    enum Status status;

    printf("Enter status (SUCCESS/FAILURE/TIMEOUT): ");
    scanf("%19s", input);

    // convert to uppercase so "failure" and "FAILURE" both work
    for (int i = 0; input[i]; i++) input[i] = toupper((unsigned char)input[i]);

    // map the text to the enum value
    if (strcmp(input, "SUCCESS") == 0)      status = SUCCESS;
    else if (strcmp(input, "FAILURE") == 0) status = FAILURE;
    else if (strcmp(input, "TIMEOUT") == 0) status = TIMEOUT;
    else {
        printf("Invalid status!\n");
        return 1;
    }

    // print the message based on the enum value
    switch (status) {
        case SUCCESS: printf("Operation successful\n");   break;
        case FAILURE: printf("Operation failed\n");       break;
        case TIMEOUT: printf("Operation timed out\n");