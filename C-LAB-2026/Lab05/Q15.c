#include <stdio.h>

int main() {
    FILE *file = fopen("sample.txt", "r");
    char c;
    int ch = 0, wd = 0, ln = 0;
    if (file == NULL) {
        printf("Cannot open file\n");
        return 1;
    }
    while ((c = fgetc(file)) != EOF) {
        ch++;
        if (c == '\n') ln++;
        if (c == ' ' || c == '\n') wd++;
    }
    fclose(file);
    printf("Characters: %d, Words: %d, Lines: %d\n", ch, wd, ln);
    return 0;
}
