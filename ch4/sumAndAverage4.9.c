#include <stdio.h>

int main(void){

    int sum = 0; // this variable cumulatively calculates the sum
    int num; // has the number of numbers that we have to process
    int value; // has the current value entered by the user
    int average; // has the average

    puts("Enter the intended number of numbers: ");
    scanf("%d", &num);

    for (int i = 1; i <= num; ++i) {
        printf("Enter the %d number: \n", i);
        scanf("%d", &value);
        sum += value;
        printf("%d as sum \n", sum);
        printf("%d as value\n", value);
        printf("%d as i\n\n\n", i);
        // printf("%d as \n", sum);
    }

    average = sum / num;
    printf("The average is %d", average);
}