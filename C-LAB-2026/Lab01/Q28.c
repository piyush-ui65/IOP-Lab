#include <stdio.h>

int main() {
    int num, copy, rem, total = 0;
    printf("Input number: ");
    scanf("%d", &num);
    copy = num;
    while (copy != 0) {
        rem = copy % 10;
        total += rem * rem * rem;
        copy /= 10;
    }
    if (total == num) printf("Armstrong number\n");
    else printf("Not Armstrong\n");
    return 0;
}
