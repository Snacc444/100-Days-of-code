#include <stdio.h>
#include <string.h>
#include <ctype.h>

enum Light { RED, YELLOW, GREEN };

int main() {
    char input[20];
    enum Light light;

    printf("Enter light (RED/YELLOW/GREEN): ");
    scanf("%19s", input);

    // convert input to uppercase so "green" and "GREEN" both work
    for (int i = 0; input[i]; i++) input[i] = toupper((unsigned char)input[i]);

    // map the text to the enum value
    if (strcmp(input, "RED") == 0)         light = RED;
    else if (strcmp(input, "YELLOW") == 0) light = YELLOW;
    else if (strcmp(input, "GREEN") == 0)  light = GREEN;
    else {
        printf("Invalid light color!\n");
        return 1;
    }

    // print the action based on the enum value
    switch (light) {
        case RED:    printf("Stop\n"); break;
        case YELLOW: printf("Wait\n"); break;
        case GREEN:  printf("Go\n");   break;
    }

    return 0;
}