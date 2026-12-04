#include <stdio.h>

int main() {
    char c;
    printf("Input character: ");
    scanf(" %c", &c);
    if (c >= 65 && c <= 90) {
        printf("Capital Case Letter\n");
    } else if (c >= 97 && c <= 122) {
        printf("Small Case Letter\n");
    } else if (c >= 48 && c <= 57) {
        printf("Digit\n");
    } else {
        printf("Special Symbol\n");
    }
    return 0;
}
