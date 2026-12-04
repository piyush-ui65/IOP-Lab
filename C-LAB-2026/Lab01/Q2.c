#include <stdio.h>

int main() {
    float s1, s2, s3, s4, s5, sum, percent;
    printf("Input marks of 5 subjects: ");
    scanf("%f %f %f %f %f", &s1, &s2, &s3, &s4, &s5);
    sum = s1 + s2 + s3 + s4 + s5;
    percent = (sum / 500.0) * 100.0;
    printf("Total Marks: %.2f\n", sum);
    printf("Percentage: %.2f%%\n", percent);
    return 0;
}
