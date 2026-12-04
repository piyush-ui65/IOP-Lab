#include <stdio.h>

int main() {
    char c;
    printf("Input a character: ");
    scanf(" %c", &c);
    printf("%s\n", (c >= 'a' && c <= 'z') ? "Small case letter" : "Not a small case letter");
    return 0;
}
