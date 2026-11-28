#include <stdio.h>

int main() {
    int n, k;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    scanf("%d", &k);

    int dq[n];          // array used as a deque of indices
    int front = 0, back = -1;
    int first = 1;

    for (int i = 0; i < n; i++) {
        if (front <= back && dq[front] <= i - k) front++;
        while (front <= back && arr[dq[back]] < arr[i]) back--;
        dq[++back] = i;
        if (i >= k - 1) {
            if (!first) printf(" ");
            printf("%d", arr[dq[front]]);
            first = 0;
        }
    }
    printf("\n");
    return 0;
}