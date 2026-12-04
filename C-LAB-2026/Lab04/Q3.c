#include <stdio.h>

int main() {
    char text[100];
    int k, v = 0;
    printf("Input string: ");
    scanf(" %[^\n]", text);
    for (k = 0; text[k] != '\0'; k++) {
        char c = text[k];
        if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||
            c=='A'||c=='E'||c=='I'||c=='O'||c=='U') v++;
    }
    printf("Total vowels = %d\n", v);
    return 0;
}
