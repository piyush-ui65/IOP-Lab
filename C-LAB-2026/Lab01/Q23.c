#include <stdio.h>

int main() {
    int b, p, k = 1, res = 1;
    printf("Input base and exponent: ");
    scanf("%d %d", &b, &p);
    while (k <= p) {
        res = res * b;
        k++;
    }
    printf("Result = %d\n", res);
    return 0;
}
