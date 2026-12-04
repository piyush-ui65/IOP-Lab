#include <stdio.h>
#include <string.h>

int main() {
    char text[100], t;
    int i, j, len;
    printf("Input string: ");
    scanf(" %[^\n]", text);
    len = strlen(text);
    for (i = 0; i < len - 1; i++) {
        for (j = i + 1; j < len; j++) {
            if (text[i] > text[j]) {
                t = text[i];
                text[i] = text[j];
                text[j] = t;
            }
        }
    }
    printf("Dictionary order = %s\n", text);
    return 0;
}
