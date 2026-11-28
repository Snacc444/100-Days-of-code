#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[10005];
    fgets(s, sizeof(s), stdin);
    int len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r')) s[--len] = '\0';

    for (int i = 0; i < len; i++) {
        if (i == 0 || s[i - 1] == ' ')
            s[i] = toupper((unsigned char)s[i]);
        else
            s[i] = tolower((unsigned char)s[i]);
    }

    printf("%s\n", s);
    return 0;
}