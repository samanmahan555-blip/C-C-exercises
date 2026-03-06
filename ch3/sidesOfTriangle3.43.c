// the program gets 3 nonnegative numbers, and determines whether they can be sides of a triangle or not
// finds the biggest side, then compares with the sum of the other 2

#include <stdio.h>

int main(void){
    unsigned int first = 0, second = 0, third = 0; 
    int value; // to get input
    int counter = 1;


    while (counter <= 3){
        printf(" Enter sides of triangle: ");
        scanf("%d", &value);

        while (value == 0) {

        printf(" Enter side of a triangle (positive number): ");
        scanf("%d", &value);

        }

        if (value >= first) {
            third = second;
            second = first;
            first = value;
        }

        else if (value >= second && value < first) {
            third = second;
            second = value;
        }

        else if (value >= third && value < second){
            third = value;
        }

        counter += 1;

        
    }
    printf("%d as first \t %d as second \t %d as third\n", first, second, third);
    if (first < second + third ) {
        puts("these number can be sides of a triangle! ");
    }

    else {
        puts("these number cannot form the sides of a triangle!");
    }

    return 0;
}