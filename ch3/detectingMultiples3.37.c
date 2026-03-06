#include <stdio.h>


int main(void){
    int num; // the number that we want to detect the multiples
    int counter = 0;  // the number that iterates until num
    int state = 1; // carries  the information about which line are we now

    printf("Enter the num: ");
    scanf("%d", &num);

    while (counter < 500){
        if (counter % num == 0) {
            printf("\n");
        }

        printf("$");
        counter += 1;
    }
    
    return 0;
}