#include <stdio.h>
#include <string.h>

int main() {
    char a[100], b[100], temp[100];
    int k, n;
    printf("Input first string: ");
    scanf(" %[^\n]", a);
    printf("Input second string: ");
    scanf(" %[^\n]", b);
    printf("Length = %lu\n", strlen(a));
    strcpy(temp, a);
    printf("Copied = %s\n", temp);
    printf("Compared = %d\n", strcmp(a, b));
    strcat(temp, b);
    printf("Concatenated = %s\n", temp);
    n = strlen(a);
    for (k = 0; k < n / 2; k++) {
        char c = a[k];
        a[k] = a[n - 1 - k];
        a[n - 1 - k] = c;
    }
    printf("Reversed = %s\n", a);
    return 0;
}
