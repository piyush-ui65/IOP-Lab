#include <stdio.h>

int main() {
    FILE *file = fopen("SVNITSTUDENT.JAVA", "w");
    int n, k, roll;
    char name[50];
    float total;
    printf("Input number of students: ");
    scanf("%d", &n);
    for (k = 0; k < n; k++) {
        printf("Input Roll, Name, Total Marks: ");
        scanf("%d %s %f", &roll, name, &total);
        fprintf(file, "%d %s %.2f\n", roll, name, total);
    }
    fclose(file);
    printf("Records written to file\n");
    return 0;
}
