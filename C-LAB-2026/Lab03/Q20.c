#include <stdio.h>

int isPrime(int num) {
    int k;
    if (num <= 1) return 0;
    for (k = 2; k * k <= num; k++) {
        if (num % k == 0) return 0;
    }
    return 1;
}

int main() {
    int num;
    printf("Input integer: ");
    scanf("%d", &num);
    printf("Return value = %d\n", isPrime(num));
    return 0;
}
