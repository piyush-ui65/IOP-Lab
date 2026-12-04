#include <stdio.h>

void isVowel(char c) {
    if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||
        c=='A'||c=='E'||c=='I'||c=='O'||c=='U') {
        printf("%c is a Vowel\n", c);
    } else {
        printf("%c is Not a Vowel\n", c);
    }
}

int main() {
    char c;
    printf("Input character: ");
    scanf(" %c", &c);
    isVowel(c);
    return 0;
}
