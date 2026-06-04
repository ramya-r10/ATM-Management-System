#include <stdio.h>

int main() {
    int balance = 5000, amount, choice;

    printf("1. Check Balance\n");
    printf("2. Deposit\n");
    printf("3. Withdraw\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Balance = %d\n", balance);
    }
    else if (choice == 2) {
        printf("Enter deposit amount: ");
        scanf("%d", &amount);
        balance = balance + amount;
        printf("New Balance = %d\n", balance);
    }
    else if (choice == 3) {
        printf("Enter withdraw amount: ");
        scanf("%d", &amount);

        if (amount <= balance) {
            balance = balance - amount;
            printf("Withdrawal Successful\n");
            printf("Remaining Balance = %d\n", balance);
        } else {
            printf("Insufficient Balance\n");
        }
    }
    else {
        printf("Invalid Choice\n");
    }
    return 0;
}
