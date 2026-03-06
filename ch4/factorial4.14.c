// takes a number and calculates the factorial of numbers until tat number

#include <stdio.h>

int main(void){
    long long int num; // the final number of factorials
    long long int fact = 1; // factorial

    printf("Enter a number to calclulate factorials from one to that number: ");
    scanf("%lld", &num);

    printf("\n%10s \t %16s\n", "number", "factorial");

    for (long long int i = 1; i <= num; i += 1){
        fact = 1;
        for (long long int k = 1; k <= i; k += 1){
            fact *= k;
        }
        printf("%10lld \t %16lld\n", i , fact);
    }

    return 0;
}
// what problems do you encounter when you want to calculate factorial of 20? 