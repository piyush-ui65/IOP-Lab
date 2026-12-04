#include <stdio.h>

int main() {
    int r, c, sp;
    for (r = 1; r <= 5; r++) {
        for (sp = 5; sp > r; sp--) printf(" ");
        for (c = 1; c <= 2 * r - 1; c++) printf("*");
        printf("\n");
    }
    for (r = 4; r >= 1; r--) {
        for (sp = 5; sp > r; sp--) printf(" ");
        for (c = 1; c <= 2 * r - 1; c++) printf("*");
        printf("\n");
    }
    return 0;
}
