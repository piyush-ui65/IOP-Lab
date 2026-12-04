#include <stdio.h>
#include <string.h>

int main() {
    char text[100];
    int left, right, pal = 1;
    printf("Input string: ");
    scanf(" %[^\n]", text);
    left = 0;
    right = strlen(text) - 1;
    while (left < right) {
        if (text[left] != text[right]) {
            pal = 0;
            break;
        }
        left++;
        right--;
    }
    if (pal) printf("Palindrome string\n");
    else printf("Not a palindrome string\n");
    return 0;
}
