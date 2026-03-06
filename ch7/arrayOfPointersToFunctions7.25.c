#include <stdio.h>
#include <stdlib.h>

#define STUDENTS 3
#define EXAMS 4

void introduction();
void printArray(int grades[][EXAMS], int, int);
void maximum(int grades[][EXAMS], int, int);
void minimum(int grades[][EXAMS], int, int);
void average(int grades[][EXAMS], int, int);
void meanCalc(int grades[], int);

int main(){
    introduction();
    int studentGrades [STUDENTS][EXAMS] = {
        {77, 68, 76, 83},
        {96, 87, 89, 78},
        {70, 90, 86, 81}
    };

    int command;
    scanf("%d", &command);
    while(command < 0 || command > 4){
        introduction();
        scanf("%d", &command);
    }

    if (command == 4) return 0;

    void (* operation[4])(int [][EXAMS], int, int) = { printArray, maximum, minimum, average};

    operation[command](studentGrades, STUDENTS, EXAMS);

}

void printArray(int grades[][EXAMS], int students, int exams){
    printf("          ");
    for(int k = 0; k < exams; k++){
        printf("%5d", k);
    }
    puts("");
    for (int l = 0; l < students; l++){
        printf("student[%d] ", l);
        for(int k = 0; k < exams; k++){
            printf("%5d", grades[l][k]);
        }
        puts("");
    }
}

void maximum(int grades[][EXAMS], int students, int exams){
    int max = grades[0][0];
    for(int k = 0; k < students; k++){
        for(int m = 0; m < exams; m++){
            if(max < grades[k][m]){
                max = grades[k][m];
            }
        }
    }
    printf("highest grade is: %d", max);
}


void minimum(int grades[][EXAMS], int students, int exams){
    int min = grades[0][0];
    for(int k = 0; k < students; k++){
        for(int m = 0; m < exams; m++){
            if(min > grades[k][m]){
                min = grades[k][m];
            }
        }
    }
    printf("lowest grade is: %d", min);
}

void average(int grades[][EXAMS], int students, int exams){
    for(int std = 0; std < students; std++){
        printf("The average for student %d is ", std);
        meanCalc(grades[std], exams);
    }
}

void meanCalc(int grades[], int exams){
    int sum = 0;

    for(int k = 0; k < exams; k++){
        sum += grades[k];
    }
    double mean = (double)sum/ (double) exams;

    printf("%.2f\n", mean);
}

void introduction(){
    puts("Enter a Choice:\n  0  Print the Array of Grades");
    puts("  1  Find the maximum grade");
    puts("  2  Find the minimum grade");
    puts("  3  Print the average of all tests for each student");
    puts("  4  End the program");

}

