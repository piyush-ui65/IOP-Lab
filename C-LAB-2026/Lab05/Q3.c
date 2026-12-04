#include <stdio.h>

int main() {
    char text[100], *ptr = text;
    int total = 0, no_space = 0;
    printf("Input string: ");
    scanf(" %[^\n]", text);
    while (*ptr != '\0') {
        total++;
        if (*ptr != ' ') no_space++;
        ptr++;
    }
    printf("Including spaces = %d\nExcluding spaces = %d\n", total, no_space);
    return 0;
}
