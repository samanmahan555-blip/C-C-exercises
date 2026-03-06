/*  Write a program that asks the user to enter two numbers,
 obtains them from the user and prints their sum, 
product, difference, quotient and remainder
*/ 


#include <stdio.h>

void main(void)
{
    int num1; // first number
    int num2; // second number

    puts("Enter first number: ");
    scanf("%d", &num1);
    puts("enter your second number: ");
    scanf("%d", &num2);

    int sum;
    sum = num1 + num2;
    int product;
    product = num1 * num2;
    int difference;
    difference = num1 - num2;
    int quotient;
    quotient = num1 / num2;
    int remainder;
    remainder = num1 % num2;
    printf("The sum is %d \n", sum);
    printf("The product is %d \n", product);
    printf("The difference is %d \n", difference);  
    printf("The quotient is %d \n", quotient);
    printf("The remainder is %d \n", remainder);
    

}