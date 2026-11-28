#include <stdio.h>

enum Letter { A = 10, B, C };

int main() {
    const char *names[] = { "A", "B", "C" };

    for (int v = A; v <= C; v++) {
        printf("%s=%d\n", names[v - A], v);
    }

    return 0;
}