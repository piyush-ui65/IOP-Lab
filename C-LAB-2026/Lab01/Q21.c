#include <stdio.h>

int main() {
    char sym;
    float x, y;
    printf("Input two numbers: ");
    scanf("%f %f", &x, &y);
    printf("Input operator (+, -, *, /): ");
    scanf(" %c", &sym);
    switch (sym) {
        case '+': printf("Answer = %.2f\n", x + y); break;
        case '-': printf("Answer = %.2f\n", x - y); break;
        case '*': printf("Answer = %.2f\n", x * y); break;
        case '/': printf("Answer = %.2f\n", x / y); break;
        default: printf("Wrong operator\n");
    }
    return 0;
}
