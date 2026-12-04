#include <stdio.h>

int main() {
    char text[100], c1, c2;
    int k;
    printf("Input string: ");
    scanf(" %[^\n]", text);
    printf("Input target char and replacement char: ");
    scanf(" %c %c", &c1, &c2);
    for (k = 0; text[k] != '\0'; k++) {
        if (text[k] == c1) text[k] = c2;
    }
    printf("Updated string = %s\n", text);
    return 0;
}
