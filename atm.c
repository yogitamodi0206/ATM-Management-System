#include <stdio.h>

int main()
{
    int choice;
    float balance = 5000.0;
    float amount;

    printf("================================\n");
    printf("      ATM MANAGEMENT SYSTEM\n");
    printf("================================\n");

    do
    {
        printf("\n1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("\nCurrent Balance = Rs %.2f\n", balance);
                break;

            case 2:
                printf("\nEnter amount to deposit: ");
                scanf("%f", &amount);

                if(amount > 0)
                {
                    balance = balance + amount;
                    printf("\nAmount Deposited Successfully.\n");
                    printf("Updated Balance = Rs %.2f\n", balance);
                }
                else
                {
                    printf("\nInvalid Amount.\n");
                }
                break;

            case 3:
                printf("\nEnter amount to withdraw: ");
                scanf("%f", &amount);

                if(amount <= balance && amount > 0)
                {
                    balance = balance - amount;
                    printf("\nPlease collect your cash.\n");
                    printf("Remaining Balance = Rs %.2f\n", balance);
                }
                else
                {
                    printf("\nInsufficient Balance.\n");
                }
                break;

            case 4:
                printf("\nThank You For Using ATM.\n");
                break;

            default:
                printf("\nInvalid Choice.\n");
        }

    } while(choice != 4);

    return 0;
}