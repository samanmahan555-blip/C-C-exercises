// takes the scores of the students on a quiz, and gives back 
// the average of the class on that quizz

#include <stdio.h>


int main(void){
    int sum = 0; // this is to be the cumulative score
    int score = 0; // this is the temporary score of the student
    int counter = 1; // this is to be the counter of students
    int num; // the number of students to be averaged

    puts("write the number of students of the class: ");
    scanf("%d", &num);

    while (counter <= num) {
        printf("Enter the score of student number %d: \n", counter);
        scanf("%d", &score);
        while (score < 0 || score > 100) {
            printf("%d is not a valid score!\n", score);
            scanf("%d", &score);
        }
        sum = sum + score;
        counter = counter + 1;
    }
    float average; 
    average = sum / num;
    printf("%f is the average of the class %d %d", average, sum, counter);

}