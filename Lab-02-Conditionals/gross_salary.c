#include <stdio.h>

int main() {
    int salary;
    float gross_salary;

    printf("enter the basic salary");
    scanf("%d", &salary);

    gross_salary = 1.5 * salary;

    printf("the gross salary:%f", gross_salary);

    return 0;
}

