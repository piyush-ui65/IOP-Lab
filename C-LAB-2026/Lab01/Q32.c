#include <stdio.h>

int main() {
    int n, k, val, first = -99999, second = -99999;
    printf("Input count N: ");
    scanf("%d", &n);
    printf("Input values: ");
    for (k = 0; k < n; k++) {
        scanf("%d", &val);
        if (val > first) {
            second = first;
            first = val;
        } else if (val > second && val < first) {
            second = val;
        }
    }
    printf("First Max = %d\nSecond Max = %d\n", first, second);
    return 0;
}
