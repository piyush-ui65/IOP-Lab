#include <stdio.h>

enum Color { RED = 1, GREEN, BLUE, YELLOW };

int main() {
    int opt;
    printf("1:RED 2:GREEN 3:BLUE 4:YELLOW\nSelect color: ");
    scanf("%d", &opt);
    switch (opt) {
        case RED: printf("Hex = #FF0000\n"); break;
        case GREEN: printf("Hex = #00FF00\n"); break;
        case BLUE: printf("Hex = #0000FF\n"); break;
        case YELLOW: printf("Hex = #FFFF00\n"); break;
        default: printf("Wrong option\n");
    }
    return 0;
}
