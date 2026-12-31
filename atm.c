
#include <stdio.h>

int main()
{
    int pin = 1234;
    int userPin, choice, amount;
    int balance = 10000;
    int count = 0;
    int newPin;

    printf("Welcome to My ATM\n");

    while(count < 3)
    {
        printf("Enter your PIN: ");
        scanf("%d", &userPin);

        if(userPin == pin)
        {
            printf("Login Successful\n");
            break;
        }
        else
        {
            printf("Wrong PIN try again\n");
            count++;
        }
    }

    if(count == 3)
    {
        printf("Your access is denied\n");
        return 0;
    }

    do
    {
        printf("--------- ATM MENU ---------\n");
        printf("1. Check Balance\n");
        printf("2. Withdraw Money\n");
        printf("3. Deposit Money\n");
        printf("4. Change PIN\n");
        printf("5. Mini Statement\n");
        printf("6. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Available Balance: Rs. %d\n", balance);
                break;

            case 2:
                printf("Enter amount to withdraw: ");
                scanf("%d", &amount);

                if(amount > 0 && amount <= balance)
                {
                    balance -= amount;
                    printf("Please collect your money.\n");
                    printf("Remaining Balance: Rs. %d\n", balance);
                }
                else
                {
                    printf("\nInsufficient balance or invalid amount.\n");
                }
                break;

            case 3:
                printf("Enter amount to deposit: ");
                scanf("%d", &amount);

                if(amount > 0)
                {
                    balance += amount;
                    printf("Amount deposited successfully.\n");
                    printf("Updated Balance: Rs. %d\n", balance);
                }
                else
                {
                    printf("Please enter a valid amount.\n");
                }
                break;

            case 4:
                printf("Enter your old PIN: ");
                scanf("%d", &userPin);

                if(userPin == pin)
                {
                    printf("Enter new PIN: ");
                    scanf("%d", &newPin);

                    if(newPin >= 1000 && newPin <= 9999)
                    {
                        pin = newPin;
                        printf("PIN changed successfully.\n");
                    }
                    else
                    {
                        printf("Enter a valid 4 digit PIN.\n");
                    }
                }
                else
                {
                    printf("Wrong old PIN.\n");
                }
                break;

            case 5:
                printf("\n------- MINI STATEMENT -------\n");
                printf("Account Balance: Rs. %d\n", balance);
                printf("------------------------------\n");
                break;

            case 6:
                printf("Thank you for using ATM.\n");
                break;

            default:
                printf("Invalid choice. Please try again.\n");
        }

    } while(choice != 6);

    return 0;
}