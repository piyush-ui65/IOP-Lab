#include <stdio.h>

void evenOrOdd(int num) {
    if (num % 2 == 0) printf("%d is Even\n", num);
    else printf("%d is Odd\n", num);
}

int main() {
    int num;
    printf("Input number: ");
    scanf("%d", &num);
    evenOrOdd(num);
    return 0;
}
