#include <stdio.h>

int main() {
    char text[100];
    int k, ch_cnt = 0, w_cnt = 1;
    printf("Input string: ");
    scanf(" %[^\n]", text);
    for (k = 0; text[k] != '\0'; k++) {
        ch_cnt++;
        if (text[k] == ' ') w_cnt++;
    }
    printf("Total characters = %d\nTotal words = %d\n", ch_cnt, w_cnt);
    return 0;
}
