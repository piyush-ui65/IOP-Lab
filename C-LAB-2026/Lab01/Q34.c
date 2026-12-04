#include <stdio.h>

int main() {
    int terms, k, t1 = 0, t2 = 1, next;
    printf("Input terms: ");
    scanf("%d", &terms);
    for (k = 1; k <= terms; k++) {
        printf("%d ", t1);
        next = t1 + t2;
        t1 = t2;
        t2 = next;
    }
    printf("\n");
    return 0;
}
