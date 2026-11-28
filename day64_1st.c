#include <stdio.h>
#include <string.h>

int main() {
    char s[100005];
    fgets(s, sizeof(s), stdin);
    int len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r')) s[--len] = '\0';

    char *str = s;
    // strip optional surrounding quotes
    if (len >= 2 && s[0] == '"' && s[len - 1] == '"') {
        s[len - 1] = '\0';
        str = s + 1;
        len -= 2;
    }

    int last[256];
    for (int i = 0; i < 256; i++) last[i] = -1;

    int left = 0, best = 0;
    for (int right = 0; right < len; right++) {
        unsigned char ch = str[right];
        if (last[ch] >= left) left = last[ch] + 1;
        last[ch] = right;
        if (right - left + 1 > best) best = right - left + 1;
    }

    printf("%d\n", best);
    return 0;
}