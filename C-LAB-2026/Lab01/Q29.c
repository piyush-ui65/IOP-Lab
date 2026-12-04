#include <stdio.h>

int main() {
    int num, copy, rem, rev = 0;
    printf("Input number: ");
    scanf("%d", &num);
    copy = num;
    while (copy != 0) {
        rem = copy % 10;
        rev = rev * 10 + rem;
        copy /= 10;
    }
    if (rev == num) printf("Palindrome\n");
    else printf("Not Palindrome\n");
    return 0;
}
