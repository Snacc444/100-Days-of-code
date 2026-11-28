#include <stdio.h>
#include <string.h>
#include <ctype.h>

enum Menu { ADD, SUBTRACT, MULTIPLY };

int main() {
    char input[20];
    int a, b;
    enum Menu choice;

    printf("Enter operation (ADD/SUBTRACT/MULTIPLY) and two numbers: ");
    scanf("%19s %d %d", input, &a, &b);

    // convert to uppercase so "add" and "ADD" both work
    for (int i = 0; input[i]; i++) input[i] = toupper((unsigned char)input[i]);

    // map the text to the enum value
    if (strcmp(input, "ADD") == 0)           choice = ADD;
    else if (strcmp(input, "SUBTRACT") == 0) choice = SUBTRACT;
    else if (strcmp(input, "MULTIPLY") == 0) choice = MULTIPLY;
    else {
        printf("Invalid operation!\n");
        return 1;
    }

    // perform the operation based on the enum value
    switch (choice) {
        case ADD:      printf("%d\n", a + b); break;
        case SUBTRACT: printf("%d\n", a - b); break;
        case MULTIPLY: printf("%d\n", a * b); break;
    }

    return 0;
}