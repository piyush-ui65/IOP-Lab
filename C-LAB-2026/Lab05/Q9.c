#include <stdio.h>
#include <string.h>

int main() {
    char words[20][50], *ptr[20], *t;
    int n, i, j;
    printf("Input count: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%s", words[i]);
        ptr[i] = words[i];
    }
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (strcmp(ptr[i], ptr[j]) > 0) {
                t = ptr[i];
                ptr[i] = ptr[j];
                ptr[j] = t;
            }
        }
    }
    printf("Ascending order:\n");
    for (i = 0; i < n; i++) printf("%s\n", ptr[i]);
    return 0;
}
