#include <stdio.h>

int main() {
    char st[100], out[100], *p1 = st, *p2 = out;
    int len = 0, k;
    printf("Input string: ");
    scanf(" %[^\n]", st);
    while (*(p1 + len) != '\0') len++;
    for (k = 0; k < len; k++) {
        *(p2 + k) = *(p1 + len - 1 - k);
    }
    *(p2 + len) = '\0';
    printf("Copied reverse = %s\n", out);
    return 0;
}
