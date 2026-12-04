#include <stdio.h>

int main() {
    int r, c, sp;
    for (r = 1; r <= 5; r++) {
        for (sp = 5; sp > r; sp--) {
            printf(" ");
        }
        for (c = 1; c <= r; c++) {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
