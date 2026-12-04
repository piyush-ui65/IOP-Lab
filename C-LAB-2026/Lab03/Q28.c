#include <stdio.h>

int main() {
    char text[100];
    int len = 0;
    printf("Input string: ");
    scanf(" %[^\n]", text);
    while (text[len] != '\0') len++;
    printf("Length is %d\n", len);
    return 0;
}
