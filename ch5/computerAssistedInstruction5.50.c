#include<stdio.h>
#include <math.h>
#include <stdlib.h>

// function prototypes
int recieve();
void starter(int);
void prompt(int, int);
void checker(int, int , int);

int generator(int i){
    srand(i);
    int x;
    x = 1+ rand() % 10;
    return x;
}

int recieve(){
    int num;
    scanf("%d", &num);
    while (getchar() != '\n');
    return num;
}

void starter(int i){
    int x,y;
    x = generator(i++);
    y = generator(i++);
    prompt(x,y);
    return;
}

void prompt(int x,int y){
    printf("How much is %d multiply %d? ", x, y);
    int prod;
    prod = recieve();
    checker(x,y,prod);
    return;
}

void checker(int x, int y, int prod){
    while (1){
        if (x * y == prod){
            puts("Very good!\n");
            break;
        }
        else{
            printf("No, please try again");
            
            prod = recieve();

        }
    }
    return;
}


int main(){
    int i = 1;
    enum state {
        stop,
        resume
    };

    enum state input;
    while (1){
        puts("continue (1) or stop (0)? ");
        scanf("%d", &input);

        while (getchar() != '\n'); // to clear the input buffer

        if (input == stop) break;

        starter(i);
        i++;
    }
    return 0;
}