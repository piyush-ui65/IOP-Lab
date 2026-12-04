#include <stdio.h>

int main() {
    int n, k, arr[50], m1 = -99999, m2 = -99999;
    printf("Input N: ");
    scanf("%d", &n);
    printf("Input elements: ");
    for (k = 0; k < n; k++) scanf("%d", &arr[k]);
    for (k = 0; k < n; k++) {
        if (arr[k] > m1) {
            m2 = m1;
            m1 = arr[k];
        } else if (arr[k] > m2 && arr[k] < m1) {
            m2 = arr[k];
        }
    }
    printf("Max = %d, Second Max = %d\n", m1, m2);
    return 0;
}
