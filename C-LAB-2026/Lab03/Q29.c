#include <stdio.h>

int main() {
    char a[100], b[100];
    int k = 0;
    printf("Input string: ");
    scanf(" %[^\n]", a);
    while (a[k] != '\0') {
        b[k] = a[k];
        k++;
    }
    b[k] = '\0';
    printf("Copied: %s\n", b);
    return 0;
}
