#include <stdio.h>

int main(void){
    int num = 1; // holds the current number that we are in now
    int line = 1; // accounts for the line that we are in
    int counter = 1; // counts the number of number that we have written in a line
    int floyd; // floyd number that determines the triangle

    while (1){
        puts("Enter the number for Floyd triangle (-1 to end): ");
        scanf("%d", &floyd);

        if (floyd == -1) break; // ends the program


        // resets the vaules for a new triangle
        line = 1;
        num = 1;

        // makes the lines
        while (line <= floyd){
            counter = 1; // resets counter to count the numbers in the next line

            // produces each line
            while (counter <= line) {
                printf("%d ", num);
                num += 1;
                counter += 1;
            }
            printf("\n"); // moves the curser to the next line
            line += 1;
        }

        while(getchar() != '\n'); /* prevents infinite loops, in the situation that I 
                                    rerun the program after using it sometimes, but 
                                    not if I rerun it without prior inupt, why? */
        }
    return 0;
}