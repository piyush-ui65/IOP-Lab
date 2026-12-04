#include <stdio.h>

struct Student {
    int id;
    char name[50];
    float marks;
};

void showAbove500(struct Student st[], int n) {
    int k;
    printf("Students scoring above 500:\n");
    for (k = 0; k < n; k++) {
        if (st[k].marks > 500) {
            printf("%d %s %.2f\n", st[k].id, st[k].name, st[k].marks);
        }
    }
}

int main() {
    struct Student st[10];
    int k;
    for (k = 0; k < 10; k++) {
        printf("Input ID, Name, Marks of Student %d: ", k + 1);
        scanf("%d %s %f", &st[k].id, st[k].name, &st[k].marks);
    }
    showAbove500(st, 10);
    return 0;
}
