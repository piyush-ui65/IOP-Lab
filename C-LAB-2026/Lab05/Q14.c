#include <stdio.h>

int main() {
    FILE *file = fopen("SVNITSTUDENT.DAT", "a");
    int roll;
    char name[50];
    float total;
    printf("Input Roll, Name, Total Marks to add: ");
    scanf("%d %s %f", &roll, name, &total);
    fprintf(file, "%d %s %.2f\n", roll, name, total);
    fclose(file);
    printf("Record appended\n");
    return 0;
}
