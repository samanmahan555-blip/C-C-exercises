// gets account number, mortgage amount, mortgage term
// and interest rate and returns montly payable

#include<stdio.h>

int main(void){
    int accountNumber, amount, term;
    float rate;
    float totalPay, monthlyPayable, interestPayable;
    
    while (1){
        printf("\nEnter the account number, (-1 for termination):  ");
        scanf("%d", &accountNumber);

        printf("%d as account number", accountNumber);

        if (accountNumber == -1) break; // condition of termination

        printf("\nEnter mortgage amount (in Dollars):  ");
        scanf("%d", &amount);

        printf("%d as amount", amount);
        
        printf("%d as account number", accountNumber);

        printf("\nEnter mortgage term (in years):  ");
        scanf("%d", &term);

        printf("%d as term", term);
        
        printf("%d as account number", accountNumber);

        printf("\nEnter rate (as a decimal):  ");
        scanf("%f", &rate);

        
        printf("%d as account number", accountNumber);
        printf("%.3f as rate", rate);

        while (getchar() != '\n');

        interestPayable = (float) amount * rate * (float) term;
        totalPay = (float) amount + interestPayable;
        monthlyPayable = totalPay / (12 * term); 

        printf("\n The montly payable interest is:  $ %.0f\n", monthlyPayable);

    }

}