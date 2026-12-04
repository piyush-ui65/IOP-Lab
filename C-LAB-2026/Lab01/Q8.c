#include <stdio.h>

int main() {
    long total_sec = 31558150;
    long d, h, m;
    d = total_sec / 86400;
    h = (total_sec % 86400) / 3600;
    m = (total_sec % 3600) / 60;
    printf("Days: %ld, Hours: %ld, Minutes: %ld\n", d, h, m);
    return 0;
}
