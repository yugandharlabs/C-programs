//Basic Banking Application using C program

#include <stdio.h>

double balance = 8000;
int pin = 1212;

void enter()
{
    printf("\nWelcome to SBI bank & Thanks for choosing our bank ");
}

void deposit()
{
    double amount;
    printf("\nEnter deposit amount: ");
    scanf("%lf", &amount);

    if(amount > 0)
    {
       balance = balance + amount;

       printf("\nTotal balance in your account: %.2lf\n", balance);
    }
    else
    {
       printf("\nInvalid deposit amount!\n");
    }
 
}

void withdraw()
{
    int withdraw;
    printf("\nEnter the amount to withdram : ");
    scanf("%d",&withdraw);

    if(balance >= withdraw)
    {
        int pass;
        printf("\nEnter your four digit pin : ");
        scanf("%d",&pass);
        
        if (pin == pass) 
        {
            printf("\nWithdraw successful");
            balance = balance - withdraw;
        }
        else if (balance < withdraw) 
        {
            printf("\nInsufficient balance !");
        }
        else 
        {
            printf("\nPin is incorrect please try again !!");
        }
    }
}

void return_balance()
{
    printf("\nBalance : %.2lf",balance);
}

void exit_bank()
{
    printf("\nThank you visit again.....");
}

int main()

{

    int choice;

    do

    {
        printf("\n");
        printf("\n");

        printf("\n===== BANKING APPLICATION =====");

        printf("\n1. Enter");

        printf("\n2. Deposit");

        printf("\n3. Withdraw");

        printf("\n4. Return Balance");

        printf("\n5. Exit");

        printf("\n\nEnter your choice: ");

        scanf("%d", &choice);

        switch(choice)

        {

            case 1:

                enter();
                break;

            case 2:

                deposit();
                break;

            case 3:

                withdraw();
                break;

            case 4:

                return_balance();
                break;

            case 5:

                exit_bank();
                break;

            default:
                printf("\nInvalid Choice!");

        }

    } while(choice != 5);

    return 0;

}
