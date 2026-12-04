#include <stdio.h>

int main() {
    char text[100], target;
    int k, flag = 0;
    printf("Input string: ");
    scanf(" %[^\n]", text);
    printf("Input character: ");
    scanf(" %c", &target);
    for (k = 0; text[k] != '\0'; k++) {
        if (text[k] == target) {
            flag = 1;
            break;
        }
    }
    if (flag) printf("Character found\n");
    else printf("Character not found\n");
    return 0;
}
