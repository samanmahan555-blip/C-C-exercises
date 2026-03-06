#include<stdio.h>

void main(void)
{
    int Norg; // the original number
    int n; // the copy of testing number

    puts("Enter your number: ");
    scanf("%d", &Norg);
    
    n = Norg;
    
    while (n != 1) {
        if (n % 2 == 1) {
            n = (3 * n) + 1;
            printf("%d \n", n);
        } 
        else {
            n = n / 2;
            printf("%d \n", n);
            
        }
    }
    printf("%d also obeys the pattern", Norg);
    // printf("%d", Norg);

}