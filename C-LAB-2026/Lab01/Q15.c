#include <stdio.h>

int main() {
    float a, b, c, d, e, avg;
    printf("Input 5 subject marks: ");
    scanf("%f %f %f %f %f", &a, &b, &c, &d, &e);
    avg = (a + b + c + d + e) / 5.0;
    if (avg >= 60) printf("Division: First\n");
    else if (avg >= 50) printf("Division: Second\n");
    else if (avg >= 40) printf("Division: Third\n");
    else printf("Result: Fail\n");
    return 0;
}
