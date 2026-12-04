#include <stdio.h>
#include <stdlib.h>

int main() {
    int r1, c1, r2, c2, i, j, k;
    printf("Input rows and cols of Matrix 1: ");
    scanf("%d %d", &r1, &c1);
    printf("Input rows and cols of Matrix 2: ");
    scanf("%d %d", &r2, &c2);
    int *m1 = (int *)malloc(r1 * c1 * sizeof(int));
    int *m2 = (int *)malloc(r2 * c2 * sizeof(int));
    int *res = (int *)malloc(r1 * c2 * sizeof(int));
    printf("Input Matrix 1:\n");
    for (i = 0; i < r1 * c1; i++) scanf("%d", m1 + i);
    printf("Input Matrix 2:\n");
    for (i = 0; i < r2 * c2; i++) scanf("%d", m2 + i);
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            *(res + i * c2 + j) = 0;
            for (k = 0; k < c1; k++) {
                *(res + i * c2 + j) += (*(m1 + i * c1 + k)) * (*(m2 + k * c2 + j));
            }
        }
    }
    printf("Product Matrix:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) printf("%d ", *(res + i * c2 + j));
        printf("\n");
    }
    free(m1);
    free(m2);
    free(res);
    return 0;
}
