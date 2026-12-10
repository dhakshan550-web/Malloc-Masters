#include <stdio.h>

int main()
{
    int id[5];
    float salary[5];
    int i;

    for(i = 0; i < 5; i++)
    {
        printf("Enter Employee ID: ");
        scanf("%d", &id[i]);

        printf("Enter Salary: ");
        scanf("%f", &salary[i]);
    }

    printf("\nEmployee Details\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nID: %d", id[i]);
        printf("\nSalary: %.2f\n", salary[i]);
    }

    return 0;
}
