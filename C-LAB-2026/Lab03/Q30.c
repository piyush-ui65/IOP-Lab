#include <stdio.h>

int main() {
    char a[100], b[50];
    int i = 0, j = 0;
    printf("Input first string: ");
    scanf(" %[^\n]", a);
    printf("Input second string: ");
    scanf(" %[^\n]", b);
    while (a[i] != '\0') i++;
    while (b[j] != '\0') {
        a[i++] = b[j++];
    }
    a[i] = '\0';
    printf("Concatenated: %s\n", a);
    return 0;
}
