#include <stdio.h>

int main() 
{
    int choice;
    float balance = 0.0, amount;

    while (1) {
        printf("\n====== ATM MENU ======\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n");

        printf("Choose an option: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Current Balance: %.2f\n", balance);
                break;

            case 2:
                printf("Enter amount to deposit: ");
                scanf("%f", &amount);
                balance += amount;
                break;

            case 3:
                printf("Enter amount to withdraw: ");
                scanf("%f", &amount);

                if (amount <= balance) {
                    balance -= amount;
                    printf("Withdrawal successful.\n");
                } else {
                    printf("Insufficient balance.\n");
                }
                break;

            case 4:
                printf("Thank you for using the ATM.\n");
                return 0;

            default:
                printf("Invalid option.\n");
        }
    }

    return 0;
}