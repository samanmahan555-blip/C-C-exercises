#include<stdio.h>

int main(void){
    int total = 0; // total has the sum of the scores
    int counter = 0; 
    int grade; // holds each entered grade

    puts("In order to terminate; enter -1");

    printf("Enter the grade of student number %d\n", counter + 1);
    scanf("%d", &grade);
    while (grade != -1) {
        total = total + grade;
        counter = counter + 1;
        printf("Enter the grade of student number %d\n", counter + 1);
        scanf("%d", &grade);
    }

    float average;
    if (counter != 0) {
        average = (float) total / counter;
        printf("%f", average);
    }
    else {
        puts("No grade were entered!");
    }
}