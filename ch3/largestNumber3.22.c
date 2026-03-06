// takes 10 numbers, as labels of a sales competition, and returns the winner, the one with most sales

#include <stdio.h>

int main(void){
    int counter = 1; // the counter accounts for current contestants
    int winner; // saves the label of the highest
    int sales; // a temporary variable that saves the sales of the current contestant
    int highest = 0; // a viariable that keeps the highes score until that time


    while (counter < 11) {
        printf("Enter the sales for contestant %d : ", counter);
        scanf("%d", &sales);

        if (highest < sales) { // updates the winner, in case of reaching a higher value of sales
            highest = sales;
            winner = counter;
        }

        counter += 1;

    }

    printf("The winner is contestant number %d with %d score!! \n", winner, highest);
    return 0;
}