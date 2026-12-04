#include <stdio.h>

int main() {
    char text[100], rev[100];
    int len = 0, k;
    printf("Input string: ");
    scanf(" %[^\n]", text);
    while (text[len] != '\0') len++;
    for (k = 0; k < len; k++) {
        rev[k] = text[len - 1 - k];
    }
    rev[len] = '\0';
    printf("Reversed: %s\n", rev);
    return 0;
}
