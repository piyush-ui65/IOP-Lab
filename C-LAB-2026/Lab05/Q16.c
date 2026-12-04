#include <stdio.h>
#define BIGGEST(x, y) ((x) > (y) ? (x) : (y))

int main() {
    int x, y;
    printf("Input two numbers: ");
    scanf("%d %d", &x, &y);
    printf("Biggest number = %d\n", BIGGEST(x, y));
    return 0;
}
