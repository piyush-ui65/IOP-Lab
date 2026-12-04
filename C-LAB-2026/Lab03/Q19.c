#include <stdio.h>

void fibonacci(int n) {
    int k, first = 0, second = 1, next;
    for (k = 1; k <= n; k++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
}

int main() {
    fibonacci(5);
    fibonacci(10);
    fibonacci(15);
    return 0;
}
