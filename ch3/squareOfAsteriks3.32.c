#include <stdio.h>

int main(void){
    int side; // the variable side is gotten from the user
    int innerCounter = 1; // the vairiable used for while loop iterations
    int outerCounter = 1; 

    while (1){

        puts("Enter the value for side (-1 to end): ");
        scanf("%d", &side);

        if (side == -1) break;
        outerCounter = 1;

        while (outerCounter <= side){

            innerCounter = 1;

            while (innerCounter <= side){
                printf("* ");
                innerCounter += 1;
                // while (getchar() != '\n');

            }

            printf("\n");
            outerCounter += 1;

            
        // while (getchar() != '\n');

        }
        
        // while (getchar() != '\n');
    }


}

// why it loops until infinity if I re run it without any input?