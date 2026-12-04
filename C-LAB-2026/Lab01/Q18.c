#include <stdio.h>

int main() {
    int x, y, z, ans;
    printf("Input three integers: ");
    scanf("%d %d %d", &x, &y, &z);
    ans = (x > y) ? (x > z ? x : z) : (y > z ? y : z);
    printf("Largest = %d\n", ans);
    return 0;
}
