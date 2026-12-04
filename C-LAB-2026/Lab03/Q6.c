#include <stdio.h>

int main() {
    int n, left, right, t, arr[50];
    printf("Input size: ");
    scanf("%d", &n);
    printf("Input elements: ");
    for (left = 0; left < n; left++) scanf("%d", &arr[left]);
    left = 0;
    right = n - 1;
    while (left < right) {
        t = arr[left];
        arr[left] = arr[right];
        arr[right] = t;
        left++;
        right--;
    }
    printf("Reversed: ");
    for (left = 0; left < n; left++) printf("%d ", arr[left]);
    printf("\n");
    return 0;
}
