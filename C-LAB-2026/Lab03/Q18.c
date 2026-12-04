#include <stdio.h>

void swapVal(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;
    printf("Input X and Y: ");
    scanf("%d %d", &x, &y);
    swapVal(&x, &y);
    printf("After exchange: X = %d, Y = %d\n", x, y);
    return 0;
}
