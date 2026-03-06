#include<stdio.h>

int main(void){
    int accountNumber, amount, term;
    float rate;
    float totalPay, monthlyPayable, interestPayable;
    int scanf_result;
    
    while (1){
        printf("\nEnter the account number, (-1 for termination): ");
        scanf_result = scanf("%d", &accountNumber);
        printf("DEBUG: scanf returned %d, accountNumber = %d\n", scanf_result, accountNumber);
        
        if (accountNumber == -1) break;
        
        printf("\nEnter mortgage amount (in Dollars): ");
        scanf_result = scanf("%d", &amount);
        printf("DEBUG: scanf returned %d, amount = %d\n", scanf_result, amount);
        
        printf("\nEnter mortgage term (in years): ");
        scanf_result = scanf("%d", &term);
        printf("DEBUG: scanf returned %d, term = %d\n", scanf_result, term);
        
        printf("\nEnter rate (as a decimal): ");
        scanf_result = scanf("%f", &rate);
        printf("DEBUG: scanf returned %d, rate = %.6f\n", scanf_result, rate);
        
        // Clear buffer
        while (getchar() != '\n');
        
        // Calculate mortgage payment
        interestPayable = (float) amount * rate * (float) term;
        totalPay = (float) amount + interestPayable;
        monthlyPayable = totalPay / (12 * term);
        
        // Display results
        printf("\n--- Account %d Results ---", accountNumber);
        printf("\nMortgage Amount: $%d", amount);
        printf("\nTerm: %d years", term);
        printf("\nRate: %.6f", rate);
        printf("\nTotal Interest: $%.2f", interestPayable);
        printf("\nTotal Payment: $%.2f", totalPay);
        printf("\nMonthly Payment: $%.2f\n", monthlyPayable);
    }
    
    return 0;
}