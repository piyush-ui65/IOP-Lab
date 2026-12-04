#include <stdio.h>

int maxArray(int arr[], int n) {
    int k, big = arr[0];
    for (k = 1; k < n; k++) {
        if (arr[k] > big) big = arr[k];
    }
    return big;
}

int main() {
    int n, k, arr[50];
    printf("Input size: ");
    scanf("%d", &n);
    printf("Input elements: ");
    for (k = 0; k < n; k++) scanf("%d", &arr[k]);
    printf("Maximum = %d\n", maxArray(arr, n));
    return 0;
}
