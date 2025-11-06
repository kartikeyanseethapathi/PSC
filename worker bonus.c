#include <stdio.h>

int main() {
    float salary, bonus, totalSalary;
    char sex;

    printf("Enter the sex of employee : ");
    scanf(" %c", &sex);

    printf("Enter the salary of employee: ");
    scanf("%f", &salary);

    if (sex == 'M' )
    {
        bonus = 0.05 * salary;}
    else if (sex == 'F'&&salary < 10000){
        bonus = 0.12 * salary;
    }

    else if (sex == 'F'&&salary >= 10000){
        bonus = 0.10 * salary;
    }

    else {
        printf("not a employe");
    }

    totalSalary = salary + bonus;

    printf("Bonus = %.2f", bonus);
    printf("Total Salary  = %.2f", totalSalary);

    return 0;
}

