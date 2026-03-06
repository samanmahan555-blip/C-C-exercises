#include <stdio.h>


int main(void){
    int side, innerCounter = 1, outerCounter = 1;

    while (1){
        puts("enter the side: ");
        scanf("%d", &side);

        if (side == -1 ) break;

        outerCounter = 1;


        while (outerCounter <= side) {

            innerCounter = 1;

            if (outerCounter == 1 || outerCounter == side){
                while (innerCounter <= side){

                    printf("* ");
                    innerCounter += 1;
                }

            }
            else {
                while (innerCounter <= side){
                    if (innerCounter == 1 || innerCounter == side){
                        printf("* ");
                        innerCounter += 1;
                    }
                    printf("  ");
                    innerCounter += 1;
                }
            }
            
            printf("\n");
            outerCounter += 1;
        }
    }
    return 0;
}