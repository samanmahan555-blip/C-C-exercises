#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include <windows.h>

#define LEN 70

int checkWinner(int state[]);
void move(int state[]);
void printArray(int state[]);
void announceWinner(int winner);

int main(void){
    int state[2] = {1,1};

    srand(time(NULL));

    while(checkWinner(state) == 0){
        move(state);
        printArray(state);
        Sleep(50);
    }

    int winner = checkWinner(state);
    announceWinner(winner);
    
}

int checkWinner(int state[]){
    if(state[1] >= LEN && state[0] >= LEN){
        return 3;
    }
    else if(state[1] >= LEN) return 2;
    else if(state[0] >= LEN) return 1;
    else return 0;
}

void move(int state[]){
    int tmove, rmove;

    tmove = rand() % 10 + 1;
    rmove = rand() % 10 + 1;

    if (tmove <= 5 && tmove >= 1){
        state[0] += 3;
    }
    else if(tmove == 6 || tmove == 7){
        state[0] -= 6;
    }
    else if(tmove >= 8 && tmove <= 10){
        state[0] += 1;
    }

    if (state[0] < 1) {state[0] = 1;}

    if (rmove == 1 || rmove == 2){
        state[1] += 0;
    }
    else if(rmove == 3 || rmove == 4){
        state[1] += 9;
    }
    else if(rmove == 5 || rmove == 6){
        state[1] -= 2;
    }
    else if(rmove == 7){
        state[1] -= 12;
    }
    else if(rmove == 8 || rmove == 9 || rmove == 10){
        state[1] += 1;
    }
    if (state[1] < 1) {state[1] = 1;}
}

void printArray(int state[]){
    int tPos = state[0];
    int rPos = state[1];
    int counter = 1;

    if (tPos != rPos){
        for (counter; counter <= LEN; counter++){
            if(counter == rPos){printf("R");}
            if(counter == tPos){printf("T");}
            if(counter != rPos && counter != tPos){printf(" ");}
            
        }
        // printf("\n%d as rabit \t %d as turtle\n", rPos, tPos);
    }


    else {    
        for(counter; counter <= LEN; counter++){
            if(counter == rPos){printf("Ouch!");}
            else{printf(" ");}    
            }   
        // printf("\n%d as rabit \t %d as turtle\n", rPos, tPos);
    }       // printf("%d as rabit \t %d as turtle", rPos, tPos);
    puts("\n");
}

void announceWinner(int winner){
    if(winner == 3){printf("Underdog");}
    else if(winner == 2){printf("Rabit");}
    else if(winner == 1){printf("Turtle, hooray!");}

    puts("\n\n");

}

