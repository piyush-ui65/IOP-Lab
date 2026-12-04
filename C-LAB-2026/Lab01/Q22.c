#include <stdio.h>

int main() {
    int num, k = 1, f = 1;
    printf("Input positive integer: ");
    scanf("%d", &num);
    while (k <= num) {
        f = f * k;
        k++;
    }
    printf("Factorial = %d\n", f);
    return 0;
}
