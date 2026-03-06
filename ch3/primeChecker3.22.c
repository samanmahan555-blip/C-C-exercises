#include <stdio.h>

int main(void){
    int n; // as the number to be checked
    int i ; // as the incrementor

    while (1){
        printf("Enter a number (-1 to end): ");
        scanf("%d", &n);

        if (n == -1) break; // termintaes the program

        // makes sure that positive integers are enterd
        while (n < 0) { 
            printf("Enter a positive integer number (-1 to end): ");
            scanf("%d", &n);
       
        }

        // handles 0 and 1 cases
        if (n == 1 || n == 0){ 
            puts("1/0 is not a prime, it is the special case");
        }
        
        i = 2; // reseting i

        // printf("%das n %d as i\n\n", n, i);

        while ( ((n % i) != 0) && (i < n) ){
            i += 1;
            if ( i == n ) {
                printf("\n%d is a prime\n", n);
                break;
            }

        }
        if (i < n ) {
            printf("\n%d is not a prime, %d is the divisor\n\n", n, i);
        }
        while (getchar() != '\n');

    }
   
    puts("goodbye!");
    return 0;
}