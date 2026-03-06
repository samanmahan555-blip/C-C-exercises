#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<time.h>


void printResult(int result[], int size){

    for (int i = 1; i < size; ++i){
        printf("%7d", i);
    }
    puts("");

    for (int i = 1; i < size; ++i){
        printf("%7d", result[i]);
    }
}


void printArray(int array[], size_t size){
    for (int i = 0; i < size; ++i){
        printf("%d  ", array[i]);
        if (i == 10){
            puts("");
        }
    }
    puts("this was an array");
}
int main(){
    srand(time(NULL));
    int result[13] = {0};
    int die1;
    int die2;

    for (size_t i = 0; i < 36000; ++i){
        die1 = 1 + rand() % 6;
        die2 = 1 + rand() % 6;

        ++result[die1 + die2];

    }

    printResult(result, 13);
}