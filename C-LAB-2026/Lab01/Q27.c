#include <stdio.h>

int main() {
    int num, k, count = 0;
    printf("Input integer: ");
    scanf("%d", &num);
    for (k = 1; k <= num; k++) {
        if (num % k == 0) count++;
    }
    if (count == 2) printf("Prime number\n");
    else printf("Not prime\n");
    return 0;
}
