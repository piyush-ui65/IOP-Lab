#include <stdio.h>

int main() {
    int x, y, z, big;
    printf("Input three integers: ");
    scanf("%d %d %d", &x, &y, &z);
    big = x;
    if (y > big) big = y;
    if (z > big) big = z;
    printf("Largest = %d\n", big);
    return 0;
}
