#include <stdio.h>

int main() {
    char text[100], *ptr = text;
    int count = 0;
    printf("Input string: ");
    scanf(" %[^\n]", text);
    while (*ptr != '\0') {
        char c = *ptr;
        if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||
            c=='A'||c=='E'||c=='I'||c=='O'||c=='U') count++;
        ptr++;
    }
    printf("Vowel count = %d\n", count);
    return 0;
}
