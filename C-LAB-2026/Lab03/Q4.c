#include <stdio.h>

int main() {
    int n, i, j, idx, t, arr[50];
    printf("Input size: ");
    scanf("%d", &n);
    printf("Input elements: ");
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    for (i = 0; i < n - 1; i++) {
        idx = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[idx]) idx = j;
        }
        t = arr[idx];
        arr[idx] = arr[i];
        arr[i] = t;
    }
    printf("Sorted: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
