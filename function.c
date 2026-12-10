#include <stdio.h>

float calculateSalary(float basic,
                      float allowance,
                      float deduction)
{
    return basic + allowance - deduction;
}

int main()
{
    float basic, allowance, deduction, net;

    printf("Enter Basic Salary: ");
    scanf("%f", &basic);

    printf("Enter Allowance: ");
    scanf("%f", &allowance);

    printf("Enter Deduction: ");
    scanf("%f", &deduction);

    net = calculateSalary(basic, allowance, deduction);

    printf("Net Salary = %.2f", net);

    return 0;
}
