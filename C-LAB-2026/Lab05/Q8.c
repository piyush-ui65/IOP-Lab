#include <stdio.h>

struct Employee {
    int emp_no;
    char emp_name[50];
    float basic_pay;
};

int main() {
    struct Employee employ[50], *ptr = employ;
    int n, k;
    printf("Input number of employees: ");
    scanf("%d", &n);
    for (k = 0; k < n; k++) {
        printf("Input Emp No, Name, Basic Pay: ");
        scanf("%d %s %f", &(ptr + k)->emp_no, (ptr + k)->emp_name, &(ptr + k)->basic_pay);
    }
    printf("Employees:\n");
    for (k = 0; k < n; k++) {
        printf("%d %s %.2f\n", (ptr + k)->emp_no, (ptr + k)->emp_name, (ptr + k)->basic_pay);
    }
    return 0;
}
