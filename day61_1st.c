#include <stdio.h>

int main() {
    int n, k;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    scanf("%d", &k);

    int q[n];               // array used as a queue of indices
    int front = 0, back = -1;
    int first = 1;

    for (int i = 0; i < n; i++) {
        if (arr[i] < 0) q[++back] = i;
        if (front <= back && q[front] <= i - k) front++;
        if (i >= k - 1) {
            if (!first) printf(" ");
            printf("%d", (front <= back) ? arr[q[front]] : 0);
            first = 0;
        }
    }
    printf("\n");
    return 0;
}