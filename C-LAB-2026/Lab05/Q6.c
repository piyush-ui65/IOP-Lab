#include <stdio.h>

int main() {
    char text[100], *ptr = text;
    int count = 1;
    printf("Input string: ");
    scanf(" %[^\n]", text);
    while (*ptr != '\0') {
        if (*ptr == ' ') count++;
        ptr++;
    }
    printf("Total words = %d\n", count);
    return 0;
}
