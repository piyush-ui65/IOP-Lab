#include <stdio.h>

int main() {
    char text[100];
    int k = 0;
    printf("Input lowercase string: ");
    scanf(" %[^\n]", text);
    while (text[k] != '\0') {
        if (text[k] >= 'a' && text[k] <= 'z') text[k] -= 32;
        k++;
    }
    printf("Uppercase string = %s\n", text);
    return 0;
}
