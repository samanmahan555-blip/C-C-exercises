// this is my first prgram that gets 3 numbers from a user and returns product of them

#include <stdio.h>
#include <math.h>

int secondfunction();
int main()
{
    int integer1;
    int integer2;
    int sum;

    printf("Enter a number \n");
    scanf("%d", &integer1);

    printf( "Enter second number: \n" );
    scanf( "%d", &integer2);

    
    sum = integer1 * integer2;
    printf( "Sum is %d\n", sum);
    secondfunction();
}

int secondfunction() // in this new function I will produce the product of first 2 numbers plus the exponential of the other
{
    int number1, number2, number3;
    int product;
    double exponentiation;
    double result; // these are the variables

    printf("Enter your first number: \n"); // prompt1
    scanf("%d", &number1);

    
    printf("Enter your second number: \n"); // prompt2
    scanf("%d", &number2);

    printf("Enter your third number: \n"); // prompt3
    scanf("%d", &number3);

    product = number1 * number2;
    exponentiation = exp(number3);
    result = product + exponentiation;
    printf("The result is %.2f", result);

}