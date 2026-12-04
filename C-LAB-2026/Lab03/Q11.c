#include <stdio.h>

int main() {
    int m1[3][3], m2[3][3], diff[3][3], r, c;
    printf("Input Matrix 1 (3x3):\n");
    for (r = 0; r < 3; r++)
        for (c = 0; c < 3; c++) scanf("%d", &m1[r][c]);
    printf("Input Matrix 2 (3x3):\n");
    for (r = 0; r < 3; r++)
        for (c = 0; c < 3; c++) scanf("%d", &m2[r][c]);
    printf("Difference Matrix:\n");
    for (r = 0; r < 3; r++) {
        for (c = 0; c < 3; c++) {
            diff[r][c] = m1[r][c] - m2[r][c];
            printf("%d ", diff[r][c]);
        }
        printf("\n");
    }
    return 0;
}
