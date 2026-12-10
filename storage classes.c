#include <stdio.h>

int bonus = 1000;

void employeeCount()
{
    static int count = 0;

    count++;

    printf("\nEmployee Count: %d", count);
}

int main()
{
    auto float salary = 20000;

    register int days = 30;

    extern int bonus;

    printf("Basic Salary: %.2f", salary);

    printf("\nAttendance Days: %d", days);

    printf("\nBonus: %d", bonus);

    employeeCount();
    employeeCount();
    employeeCount();

    return 0;
}
