#include <stdio.h>

int main() {
    int n, k, target, freq = 0, arr[50];
    printf("Input size: ");
    scanf("%d", &n);
    printf("Input elements: ");
    for (k = 0; k < n; k++) scanf("%d", &arr[k]);
    printf("Input element to count: ");
    scanf("%d", &target);
    for (k = 0; k < n; k++) {
        if (arr[k] == target) freq++;
    }
    printf("Occurrence = %d\n", freq);
    return 0;
}
