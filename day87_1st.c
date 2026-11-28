#include <stdio.h>
#include <string.h>
#include <ctype.h>

enum Role { ADMIN, USER, GUEST };

int main() {
    char input[20];
    enum Role role;

    printf("Enter role (ADMIN/USER/GUEST): ");
    scanf("%19s", input);

    // convert to uppercase so "guest" and "GUEST" both work
    for (int i = 0; input[i]; i++) input[i] = toupper((unsigned char)input[i]);

    // map the text to the enum value
    if (strcmp(input, "ADMIN") == 0)      role = ADMIN;
    else if (strcmp(input, "USER") == 0)  role = USER;
    else if (strcmp(input, "GUEST") == 0) role = GUEST;
    else {
        printf("Invalid role!\n");
        return 1;
    }

    //