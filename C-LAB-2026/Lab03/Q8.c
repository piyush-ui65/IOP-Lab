#include <stdio.h>

int main() {
    int mat[3][3], r, c, total;
    printf("Input 3x3 matrix:\n");
    for (r = 0; r < 3; r++)
        for (c = 0; c < 3; c++) scanf("%d", &mat[r][c]);
    for (r = 0; r < 3; r++) {
        total = 0;
        for (c = 0; c < 3; c++) total += mat[r][c];
        printf("Sum of row %d = %d\n", r + 1, total);
    }
    return 0;
}
