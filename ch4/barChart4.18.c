#include <stdio.h>

int main(void){
    int num; // takes a number to be graphed

    for (int i = 1; i <= 5; ++i){
        printf("Enter a number: ");
        scanf("%d", &num);

        for (int k = 1; k <= num; k++){
            printf("**");
        }

        puts("");
    }
}