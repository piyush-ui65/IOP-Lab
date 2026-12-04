#include <stdio.h>

int main() {
    int r, c;
    for (r = 1; r <= 5; r++) {
        for (c = 1; c <= 5; c++) {
            printf("%d", (r == c) ? 1 : 0);
        }
        printf("\n");
    }
    return 0;
}
