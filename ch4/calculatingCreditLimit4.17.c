// takes account number, credit limit before, the balance, and gives credit limit after, status of the balance

#include<stdio.h>

int main(void){
    int accountNumber;
    int limit;
    int balance;
    

    while (1){
        puts("\nEnter the account number(-1 to end):");
        scanf("%d", &accountNumber);

        if (accountNumber == -1) break;

        puts("\nEnter the limit:");
        scanf("%d", &limit);

        puts("\nEnter balance:");
        scanf("%d", &balance);

        limit /= 2;
        printf("Account number: %d \nNew limit: %d$ \nBalance: %d$\n", accountNumber, limit, balance);

        if (balance > limit){
            printf("this costumer owes company %d$\n", balance - limit);
        }

        while (getchar() != '\n');
    }
    return 0;
}