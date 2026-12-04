#include <stdio.h>

int main() {
    int num, k = 1;
    printf("Input number for table: ");
    scanf("%d", &num);
    while (k <= 10) {
        printf("%d * %d = %d\n", num, k, num * k);
        k++;
    }
    return 0;
}
