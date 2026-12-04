#include <stdio.h>

int main() {
    int opt;
    float x, y;
    printf("1:Add 2:Subtract 3:Multiply 4:Divide\nSelect option: ");
    scanf("%d", &opt);
    printf("Input two numbers: ");
    scanf("%f %f", &x, &y);
    switch (opt) {
        case 1: printf("Addition = %.2f\n", x + y); break;
        case 2: printf("Subtraction = %.2f\n", x - y); break;
        case 3: printf("Multiplication = %.2f\n", x * y); break;
        case 4: printf("Division = %.2f\n", x / y); break;
        default: printf("Invalid option\n");
    }
    return 0;
}
