#include <stdio.h>

int main() {
    int h, m, s;
    long ans;
    printf("Input hours, minutes, seconds: ");
    scanf("%d %d %d", &h, &m, &s);
    ans = h * 3600L + m * 60L + s;
    printf("Total seconds: %ld\n", ans);
    return 0;
}
