#include <stdio.h>

int main() {
    int num, s;
    printf("Input number N: ");
    scanf("%d", &num);
    while (num > 9) {
        s = 0;
        while (num > 0) {
            s += num % 10;
            num /= 10;
        }
        num = s;
    }
    printf("Single digit answer = %d\n", num);
    return 0;
}
