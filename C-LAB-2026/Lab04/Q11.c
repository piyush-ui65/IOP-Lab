#include <stdio.h>
#include <string.h>

int main() {
    char list[20][50], t[50];
    int n, i, j;
    printf("Input count of names: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%s", list[i]);
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (strcmp(list[i], list[j]) > 0) {
                strcpy(t, list[i]);
                strcpy(list[i], list[j]);
                strcpy(list[j], t);
            }
        }
    }
    printf("Alphabetical order:\n");
    for (i = 0; i < n; i++) printf("%s\n", list[i]);
    return 0;
}
