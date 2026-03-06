#include <stdio.h>

int main(void){
    int num; // the number that user gives
    int counter = 0; // countes the number of 9s
    int i = 1; //iterator over the number
    int powers = 10; // used for number deconstruction

    puts("give a number less than 5 digits");
    scanf("%d", &num);

    if (num >= 100000) {
        puts("give a number less than 5 digits");
        scanf("%d", &num);
    }

    while (i < 6){
        if ((num % powers) / (powers / 10) == 9) {
            counter += 1;
        }

        powers *= 10;
        i += 1;

    }

    printf("%d has %d of 9s", num, counter);
}