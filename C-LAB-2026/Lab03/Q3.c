#include <stdio.h>

int main() {
    int x[10], y[10], t, k;
    printf("Input 10 numbers for Array A: ");
    for (k = 0; k < 10; k++) scanf("%d", &x[k]);
    printf("Input 10 numbers for Array B: ");
    for (k = 0; k < 10; k++) scanf("%d", &y[k]);
    for (k = 0; k < 10; k++) {
        t = x[k];
        x[k] = y[k];
        y[k] = t;
    }
    printf("Array A: ");
    for (k = 0; k < 10; k++) printf("%d ", x[k]);
    printf("\nArray B: ");
    for (k = 0; k < 10; k++) printf("%d ", y[k]);
    printf("\n");
    return 0;
}
