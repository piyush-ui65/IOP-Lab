#include <stdio.h>

int main() {
    int s, hr, min, sec;
    printf("Input total seconds: ");
    scanf("%d", &s);
    hr = s / 3600;
    s = s % 3600;
    min = s / 60;
    sec = s % 60;
    printf("Hours = %d, Minutes = %d, Seconds = %d\n", hr, min, sec);
    return 0;
}
