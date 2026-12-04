#include <stdio.h>

int strLen(char text[]) {
    int count = 0;
    while (text[count] != '\0') count++;
    return count;
}

int main() {
    char line[100];
    printf("Input line of text: ");
    scanf(" %[^\n]", line);
    printf("String length = %d\n", strLen(line));
    return 0;
}
