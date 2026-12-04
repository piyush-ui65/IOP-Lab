#include <stdio.h>

int main() {
    int limit, k = 1;
    printf("Input N: ");
    scanf("%d", &limit);
    while (k <= limit) {
        printf("%d ", k);
        k += 2;
    }
    printf("\n");
    return 0;
}
