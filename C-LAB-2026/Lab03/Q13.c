#include <stdio.h>

int main() {
    int n, k, target, pos = -1, arr[50];
    printf("Input size: ");
    scanf("%d", &n);
    printf("Input elements: ");
    for (k = 0; k < n; k++) scanf("%d", &arr[k]);
    printf("Input element to find: ");
    scanf("%d", &target);
    for (k = 0; k < n; k++) {
        if (arr[k] == target) {
            pos = k + 1;
            break;
        }
    }
    if (pos != -1) printf("Found at position %d\n", pos);
    else printf("Element not found\n");
    return 0;
}
