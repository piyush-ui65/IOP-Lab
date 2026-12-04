#include <stdio.h>

int main() {
    int n, k, arr[50], *ptr = arr, big;
    printf("Input count N: ");
    scanf("%d", &n);
    printf("Input integers: ");
    for (k = 0; k < n; k++) scanf("%d", ptr + k);
    big = *ptr;
    for (k = 1; k < n; k++) {
        if (*(ptr + k) > big) big = *(ptr + k);
    }
    printf("Biggest number = %d\n", big);
    return 0;
}
