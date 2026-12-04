#include <stdio.h>

int main() {
    int mat[3][3], r, c;
    printf("Input 3x3 matrix:\n");
    for (r = 0; r < 3; r++)
        for (c = 0; c < 3; c++) scanf("%d", &mat[r][c]);
    printf("Transpose matrix:\n");
    for (r = 0; r < 3; r++) {
        for (c = 0; c < 3; c++) printf("%d ", mat[c][r]);
        printf("\n");
    }
    return 0;
}
