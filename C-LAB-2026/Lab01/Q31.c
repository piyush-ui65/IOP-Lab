#include <stdio.h>

int main() {
    int num, total = 0;
    printf("Input number: ");
    scanf("%d", &num);
    while (num != 0) {
        total += num % 10;
        num /= 10;
    }
    printf("Digit sum = %d\n", total);
    return 0;
}
