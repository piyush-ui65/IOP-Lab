#include <stdio.h>

int main() {
    int val, *ptr = &val;
    printf("Input number: ");
    scanf("%d", ptr);
    printf("Square = %d\nCube = %d\n", (*ptr) * (*ptr), (*ptr) * (*ptr) * (*ptr));
    return 0;
}
