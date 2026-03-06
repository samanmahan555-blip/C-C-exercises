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
    static int i = 1;
    int randomResponse;
    
    while (1){
        srand(i);
        randomResponse = 1 + rand() % 4;

        if (x * y == prod){

            i++;
            switch(randomResponse){
                case 1:
                    puts("Excelet!");
                    break;
                case 2:
                    puts("Very good!");
                    break;
                case 3:
                    puts("Nice work");
                    break;
                case 4:
                    puts("Keep up the good work");
                    break;
            }

            break;
        }
        else{
            
            i++;
            switch(randomResponse){
                case 1:
                    puts("No, please try again: ");
                    break;
                case 2:
                    puts("Wrong, try once more ");
                    break;
                case 3:
                    puts("Don't give up ");
                    break;
                case 4:
                    puts("No, keep trying ");
                    break;
            }
            
            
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