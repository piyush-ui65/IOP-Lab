#include <stdio.h>

void checkPal(int num) {
    int copy = num, rev = 0;
    while (copy != 0) {
        rev = rev * 10 + (copy % 10);
        copy /= 10;
    }
    if (rev == num) printf("Palindrome number\n");
    else printf("Not a palindrome\n");
}

int main() {
    int num;
    printf("Input number: ");
    scanf("%d", &num);
    checkPal(num);
    return 0;
}
