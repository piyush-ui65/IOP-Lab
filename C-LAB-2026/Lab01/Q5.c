#include <stdio.h>

int main() {
    int x, y, t;
    printf("Input x and y: ");
    scanf("%d %d", &x, &y);
    t = x;
    x = y;
    y = t;
    printf("Swapped values: x = %d, y = %d\n", x, y);
    return 0;
}
