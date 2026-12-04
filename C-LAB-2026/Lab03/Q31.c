#include <stdio.h>

int main() {
    char a[100], b[100];
    int k = 0, same = 1;
    printf("Input first string: ");
    scanf(" %[^\n]", a);
    printf("Input second string: ");
    scanf(" %[^\n]", b);
    while (a[k] != '\0' || b[k] != '\0') {
        if (a[k] != b[k]) {
            same = 0;
            break;
        }
        k++;
    }
    if (same) printf("Strings are equal\n");
    else printf("Strings are not equal\n");
    return 0;
}
