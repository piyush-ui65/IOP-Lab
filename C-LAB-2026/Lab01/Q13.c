#include <stdio.h>

int main() {
    int num;
    printf("Input an integer: ");
    scanf("%d", &num);
    if (num % 2 != 0) {
        printf("%d is Odd\n", num);
    } else {
        printf("%d is Even\n", num);
    }
    return 0;
}
