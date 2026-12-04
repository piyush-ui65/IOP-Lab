#include <stdio.h>

int main() {
    float x, val;
    int n;
    printf("Input x and n: ");
    scanf("%f %d", &x, &n);
    switch (n) {
        case 1: val = 1 + x; break;
        case 2: val = 1 + x / n; break;
        case 3: val = 1 + x * x * x; break;
        default: val = 1 + n * x;
    }
    printf("Value of Y = %.2f\n", val);
    return 0;
}
