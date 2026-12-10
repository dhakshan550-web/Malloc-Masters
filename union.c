#include <stdio.h>

union Payment
{
    char bankAccount[30];
    char upiID[40];
};

int main()
{
    union Payment p;
    int choice;

    printf("1. Bank Account");
    printf("\n2. UPI ID");

    printf("\nEnter Choice: ");
    scanf("%d", &choice);

    if(choice == 1)
    {
        printf("Enter Bank Account Number: ");
        scanf("%29s", p.bankAccount);

        printf("Bank Account: %s", p.bankAccount);
    }
    else if(choice == 2)
    {
        printf("Enter UPI ID: ");
        scanf("%39s", p.upiID);

        printf("UPI ID: %s", p.upiID);
    }
    else
    {
        printf("Invalid Choice");
    }

    return 0;
}
