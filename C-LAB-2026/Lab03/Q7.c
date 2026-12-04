#include <stdio.h>

int main() {
    int mat[3][3], r, c, hi, lo;
    printf("Input 3x3 matrix:\n");
    for (r = 0; r < 3; r++)
        for (c = 0; c < 3; c++) scanf("%d", &mat[r][c]);
    hi = lo = mat[0][0];
    for (r = 0; r < 3; r++) {
        for (c = 0; c < 3; c++) {
            if (mat[r][c] > hi) hi = mat[r][c];
            if (mat[r][c] < lo) lo = mat[r][c];
        }
    }
    printf("Max = %d, Min = %d\n", hi, lo);
    return 0;
}
