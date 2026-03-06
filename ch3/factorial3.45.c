#include <stdio.h>

int main(void){
    int n; // the input number
    int factN ; // factorial of n

    while (1) {
        puts("\nEnter a number (-1 to end): ");
        scanf("%d", &n);

        if (n == -1) break;

            while (n < 0) {

            puts("Enter a number (-1 to end): ");
            scanf("%d", &n);
        
            if (n == -1) break;

            }

        if (n == -1) break;

        factN = 1;

        while (n > 1){
            factN *= n--;
            
        }
        
        printf("%d\n", factN);
        
        while (getchar() != '\n');
    }

    


    return 0;
}

