#include <stdio.h>

int main(void){
    int counter = 1;
    int winner, runnerUp; // the counter of the winner and runner up
    int first = 0, second = 0; // the values of the winner and runnerUp
    int value; // contains the current value

    while (counter <= 10){
        
        printf("Enter the value of contestant %d: ", counter);
        scanf("%d", & value);

        if (value > first) {
            second = first;
            runnerUp = winner;
            first = value;
            winner = counter;
        }

        else if (value < first && value > second) {
            second = value;
            runnerUp = counter;
        }

        counter += 1;

       }

        printf("contestant %d as the winner with %d \n contestent %d as the runner-up with %d", winner, first, runnerUp, second);
    

}