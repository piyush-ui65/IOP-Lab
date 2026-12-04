#include <stdio.h>

int main() {
    char str[100];
    int k;
    printf("Input your name: ");
    scanf(" %[^\n]", str);
    for (k = 0; str[k] != '\0'; k++) {
        printf("%c -> %d\n", str[k], str[k]);
    }
    return 0;
}
