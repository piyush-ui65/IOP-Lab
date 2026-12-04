#include <stdio.h>

int main() {
    int m1[3][3], m2[3][3], prod[3][3], r, c, k;
    printf("Input Matrix 1 (3x3):\n");
    for (r = 0; r < 3; r++)
        for (c = 0; c < 3; c++) scanf("%d", &m1[r][c]);
    printf("Input Matrix 2 (3x3):\n");
    for (r = 0; r < 3; r++)
        for (c = 0; c < 3; c++) scanf("%d", &m2[r][c]);
    printf("Product Matrix:\n");
    for (r = 0; r < 3; r++) {
        for (c = 0; c < 3; c++) {
            prod[r][c] = 0;
            for (k = 0; k < 3; k++) prod[r][c] += m1[r][k] * m2[k][c];
            printf("%d ", prod[r][c]);
        }
        printf("\n");
    }
    return 0;
}
