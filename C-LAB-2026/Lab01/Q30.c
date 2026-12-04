#include <stdio.h>

int main() {
    int num, rev = 0;
    printf("Input number: ");
    scanf("%d", &num);
    while (num != 0) {
        rev = rev * 10 + (num % 10);
        num /= 10;
    }
    printf("Reversed = %d\n", rev);
    return 0;
}
