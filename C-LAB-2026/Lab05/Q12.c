#include <stdio.h>

int main() {
    FILE *file;
    char c;
    int count = 0;
    file = fopen("sample.txt", "r");
    if (file == NULL) {
        printf("Cannot open file\n");
        return 1;
    }
    while ((c = fgetc(file)) != EOF) {
        if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||
            c=='A'||c=='E'||c=='I'||c=='O'||c=='U') count++;
    }
    fclose(file);
    printf("Total vowels in file = %d\n", count);
    return 0;
}
