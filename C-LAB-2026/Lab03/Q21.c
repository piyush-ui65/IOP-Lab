#include <stdio.h>

long factorial(int num) {
    long ans = 1;
    int k;
    for (k = 1; k <= num; k++) ans *= k;
    return ans;
}

int main() {
    int n, r;
    long ans;
    printf("Input n and r: ");
    scanf("%d %d", &n, &r);
    ans = factorial(n) / (factorial(r) * factorial(n - r));
    printf("NCR = %ld\n", ans);
    return 0;
}
