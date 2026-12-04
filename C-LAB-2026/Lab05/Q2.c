#include <stdio.h>

int main() {
    int n, k, src[50], dst[50];
    int *p1 = src, *p2 = dst;
    printf("Input size: ");
    scanf("%d", &n);
    printf("Input elements: ");
    for (k = 0; k < n; k++) scanf("%d", p1 + k);
    for (k = 0; k < n; k++) *(p2 + k) = *(p1 + (n - 1 - k));
    printf("Opposite order array: ");
    for (k = 0; k < n; k++) printf("%d ", *(p2 + k));
    printf("\n");
    return 0;
}
