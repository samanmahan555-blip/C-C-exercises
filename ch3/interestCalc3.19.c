#include <stdio.h>

int main(void){
    float principal, rate, interest;
    int terms; // in days

    while (1){
        printf("Enter loan principal (-1 to end): ");
        scanf("%f", &principal);

        if (principal == -1) break;

        printf("Enter interest rate: ");
        scanf("%f", &rate);

        printf("Enter the terms of laon in days: ");
        scanf("%d", &terms);

        interest = principal * rate * terms / 365;

        printf("The interest charge is: %.2f\n\n", interest);

        while(getchar() != '\n');
    }

    puts("the end, goodbye!");
    return 0;
}