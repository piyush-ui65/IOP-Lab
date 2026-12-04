#include <stdio.h>

int main() {
    float fahr, cel;
    printf("Input Fahrenheit temperature: ");
    scanf("%f", &fahr);
    cel = (fahr - 32.0) * (5.0 / 9.0);
    printf("Centigrade temperature = %.2f\n", cel);
    return 0;
}
