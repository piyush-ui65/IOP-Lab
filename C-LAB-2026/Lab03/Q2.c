#include <stdio.h>

int main() {
    int x[10], y[10], z[10], k;
    printf("Input 10 numbers for Array A: ");
    for (k = 0; k < 10; k++) scanf("%d", &x[k]);
    printf("Input 10 numbers for Array B: ");
    for (k = 0; k < 10; k++) scanf("%d", &y[k]);
    printf("Sum Array: ");
    for (k = 0; k < 10; k++) {
        z[k] = x[k] + y[k];
        printf("%d ", z[k]);
    }
    printf("\n");
    return 0;
}
