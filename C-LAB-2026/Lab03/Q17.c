#include <stdio.h>

void checkArm(int num) {
    int copy = num, d, s = 0;
    while (copy != 0) {
        d = copy % 10;
        s += d * d * d;
        copy /= 10;
    }
    if (s == num) printf("Armstrong number\n");
    else printf("Not an Armstrong number\n");
}

int main() {
    int num;
    printf("Input number: ");
    scanf("%d", &num);
    checkArm(num);
    return 0;
}
