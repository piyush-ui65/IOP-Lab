#include <stdio.h>

int main() {
    int n, k, val, hi, lo;
    printf("Input count N: ");
    scanf("%d", &n);
    printf("Input values: ");
    scanf("%d", &val);
    hi = lo = val;
    for (k = 1; k < n; k++) {
        scanf("%d", &val);
        if (val > hi) hi = val;
        if (val < lo) lo = val;
    }
    printf("Maximum = %d\nMinimum = %d\n", hi, lo);
    return 0;
}
