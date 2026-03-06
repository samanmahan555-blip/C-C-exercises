// take the result of 10 students, either pass or fail
// decide fir the bonus of the instructors

#include <stdio.h>

// open the main
int main(void) {
    int passes = 0; // # of passed students
    int failures = 0; // # of failed students
    int counter = 1; // # of students
    int result;

    // open the loop
    while (counter <= 10){
        printf("Enter result of student number %d, 1 for passed and 2 for failed\n", counter);
        scanf("%d", &result);
        

        // open  if
        if (result == 1) {
            passes = passes + 1; // increament passes
        } // close  if
         
        // open else
        else {
            failures = failures + 1;
        } // close else
        counter = counter + 1;

    } // close the loop


    printf("The number of passes is: %d\n", passes);
    printf("The number of failures is %d\n", failures);

    if (passes >= 8) {
        puts("bonus to instructors!!");
    }
    
} //close the main