#include<stdio.h>

void main()
{
    int x;
    float y;
    char z[100];
    printf("Enter a number: ");
    scanf("%d", &x);
    printf("Enter a float: ");
    scanf("%f", &y);
    printf("You have entered %d and %f \n", x, y);
    gets(z);
    puts(z);

}