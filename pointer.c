#include <stdio.h>

void calculateSalary(float *salary)
{
    *salary = *salary + 2000 - 500;
}

int main()
{
    float salary;

    printf("Enter Basic Salary: ");
    scanf("%f", &salary);

    calculateSalary(&salary);

    printf("Net Salary = %.2f", salary);

    return 0;
}
