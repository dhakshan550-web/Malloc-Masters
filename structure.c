#include <stdio.h>

struct Employee
{
    int id;
    char name[30];
};

struct Attendance
{
    int presentDays;
    int absentDays;
};

struct Salary
{
    float basic;
    float allowance;
    float deduction;
};

int main()
{
    struct Employee e;
    struct Attendance a;
    struct Salary s;

    printf("Enter Employee ID: ");
    scanf("%d", &e.id);

    printf("Enter Employee Name: ");
    scanf("%29s", e.name);

    printf("Enter Present Days: ");
    scanf("%d", &a.presentDays);

    a.absentDays = 30 - a.presentDays;

    printf("Enter Basic Salary: ");
    scanf("%f", &s.basic);

    printf("Enter Allowance: ");
    scanf("%f", &s.allowance);

    printf("Enter Deduction: ");
    scanf("%f", &s.deduction);

    printf("\nEmployee Details");
    printf("\nID: %d", e.id);
    printf("\nName: %s", e.name);
    printf("\nPresent Days: %d", a.presentDays);
    printf("\nAbsent Days: %d", a.absentDays);
    printf("\nNet Salary: %.2f",
           s.basic + s.allowance - s.deduction);

    return 0;
}
