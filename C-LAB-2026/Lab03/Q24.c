#include <stdio.h>

struct Book {
    int code;
    char title[50];
    float cost;
};

void printBook(struct Book *ptr) {
    printf("Code: %d\nTitle: %s\nCost: %.2f\n", ptr->code, ptr->title, ptr->cost);
}

int main() {
    struct Book bk;
    printf("Input Book Code, Title and Cost: ");
    scanf("%d %s %f", &bk.code, bk.title, &bk.cost);
    printBook(&bk);
    return 0;
}
