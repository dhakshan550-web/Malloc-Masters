#include <stdio.h>

int main()
{
    FILE *fp;
    int id;
    char name[30];
    float salary;

    fp = fopen("employee.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("Enter Employee ID: ");
    scanf("%d", &id);

    printf("Enter Employee Name: ");
    scanf("%29s", name);

    printf("Enter Salary: ");
    scanf("%f", &salary);

    fprintf(fp, "%d %s %.2f\n", id, name, salary);

    fclose(fp);

    printf("\nEmployee Details Saved Successfully!");

    return 0;
}
