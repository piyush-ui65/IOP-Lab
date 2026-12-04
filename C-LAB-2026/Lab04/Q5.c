#include <stdio.h>

int main() {
    char line[100];
    int k, l = 0, u = 0, d = 0, sp = 0;
    printf("Input line of text: ");
    scanf(" %[^\n]", line);
    for (k = 0; line[k] != '\0'; k++) {
        if (line[k] >= 'a' && line[k] <= 'z') l++;
        else if (line[k] >= 'A' && line[k] <= 'Z') u++;
        else if (line[k] >= '0' && line[k] <= '9') d++;
        else sp++;
    }
    printf("Lowercase: %d, Uppercase: %d, Digits: %d, Special: %d\n", l, u, d, sp);
    return 0;
}
