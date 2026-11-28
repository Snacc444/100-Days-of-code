#include <stdio.h>
#include <string.h>
#include <ctype.h>

enum Gender { MALE, FEMALE, OTHER };

struct Person {
    char name[50];
    enum Gender gender;
};

int main() {
    struct Person p;
    char input[20];

    printf("Enter name: ");
    scanf("%49s", p.name);
    printf("Enter gender (MALE/FEMALE/OTHER): ");
    scanf("%19s", input);

    // convert to uppercase so "male" and "MALE" both work
    for (int i = 0; input[i]; i++) input[i] = toupper((unsigned char)input[i]);

    // map the text to the enum value
    if (strcmp(input, "MALE") == 0)        p.gender = MALE;
    else if (strcmp(input, "FEMALE") == 0) p.gender = FEMALE;
    else if (strcmp(input, "OTHER") == 0)  p.gender = OTHER;
    else {
        printf("Invalid