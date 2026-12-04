#include <stdio.h>

int main() {
    float base, height, ans;
    printf("Input base and height of triangle: ");
    scanf("%f %f", &base, &height);
    ans = (base * height) / 2.0;
    printf("Area = %.2f\n", ans);
    return 0;
}
