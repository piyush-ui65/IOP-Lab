#include <stdio.h>

int main() {
    float bp, hra, da, total_sal;
    printf("Input Basic Pay, HRA and DA: ");
    scanf("%f %f %f", &bp, &hra, &da);
    total_sal = bp + hra + da;
    printf("Gross Salary is %.2f\n", total_sal);
    return 0;
}
