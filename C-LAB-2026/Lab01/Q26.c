#include <stdio.h>

int main() {
    int limit, k = 1, s_even = 0, s_odd = 0;
    printf("Input limit N: ");
    scanf("%d", &limit);
    while (k <= limit) {
        if (k % 2 == 0) s_even += k;
        else s_odd += k;
        k++;
    }
    printf("Sum of even = %d\nSum of odd = %d\n", s_even, s_odd);
    return 0;
}
