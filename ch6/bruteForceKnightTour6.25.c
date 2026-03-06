#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define GRID 8



void prompt();
void start(int board[8][8], int position[2]);
int askMoveNumber();
int movePossibility(int board[8][8], int position[2], int horizontal[8], int vertical[8], size_t moveNumber, size_t grid, int indicator);
void move(int board[8][8], int position[2], int horizontal[8], int vertical[8], size_t moveNumber, size_t grid, size_t counter);
void printBoard(int board[8][8], size_t g);
int randomMoveSelector(int board[8][8], int position[2], int horizontal[8], int vertical[8]);
int randomMoveSelector(int board[8][8], int position[2], int horizontal[8], int vertical[8]);
void do1000Tours(int board[8][8], int position[2], int horizontal[8], int vertical[8], long long int state[64]);
void doOneTour(int board[8][8], int position[2], int horizontal[8], int vertical[8], long long int state[64]);
void result(long long int state[64]);
void reInitialize(int board[8][8], int position[2]);




int main(){
    int board[8][8] = {0}; // this is the chess board, initialized to 0 for all of the squares
    int moveNumber = 3; // this variable asks/containts the move numbers (can it be one of those types?)
    int position[2]; // it contains the position of the knight on the board as pos[0] the horizontal position and pos[1] the vertical position
    int horizontal[8] = {2, 1, -1, -2, -2, -1, 1, 2}; // it has the horizontal move of each movenumber, movenumber being the index
    int vertical[8] = {-1, -2, -2, -1, 1, 2, 2, 1};
    int counter = 1;
    long long int state[64] = {0};
    puts("");
    printBoard(board, GRID);
    puts("");
    prompt();
    start(board, position);
    do1000Tours(board, position, horizontal, vertical, state);
    result(state);
    srand(time(NULL));


}

void prompt(){
    puts("\n This is the knight tour program, you have to move around a knight in a chess board, and visit every sqaure once");
    puts("ypu have 8 possible moves from 0 to 7");
    puts("This program will ask you the initial position of the knight and proposes a knight tour (hopefully)");
}

void start(int board[8][8], int position[2]){
    int x,y;
    printf("%s", "give me the initial value of x between 0 and 7: ");
    scanf("%d", &x);
    
    printf("%s", "\n\ngive me the initial value of y between 0 and 7: ");
    scanf("%d", &y);

    board[x][y] = 1;
    position[0] = x;
    position[1] = y;
    return;
}

int askMoveNumber(){
    int x;
    printf("%s", "Enter the move that you want to perform, between 0 and 7: ");
    scanf("%d", &x);
    return x;
}


int movePossibility(int board[8][8], int position[2], int horizontal[8], int vertical[8], size_t moveNumber, size_t grid, int indicator){
    int newX = 0, newY= 0;
    newX = position[0] + horizontal[moveNumber];
    newY = position[1] + vertical[moveNumber];
    
    // printf("\n\n%d as the newX and %d as the newY pos[%d][%d] as position ans move[%d][%d] as the move \n\n", newX, newY, position[0], position[1], horizontal[moveNumber], vertical[moveNumber]);

    if (newX < 0 || newY < 0 || newX > 7 || newY > 7){
        // puts("this is probleamtic 1");
        return 0;
    }
    else if(indicator && board[newX][newY] != 0) {
        // printf("%d as the number\n",board[newX][newY] );
        // if( board[newX][newY] != 0){
        //     puts("this is problematc 2");
            return 0;
    }

    else{
        // puts("this is problematic 3");
        return 1;
    }
}

void move(int board[8][8], int position[2], int horizontal[8], int vertical[8], size_t moveNumber, size_t grid, size_t counter){
    position[0] += horizontal[moveNumber];
    position[1] += vertical[moveNumber];

    board[position[0]][position[1]] = counter;
    return;
}

void printBoard(int board[8][8], size_t g){
    for (int r = 0; r < g; r++){
        for (int c = 0; c < g; c++){
            printf("%3d", board[r][c]);
        }
        puts("");
    }
    return;
}


int randomMoveSelector(int board[8][8], int position[2], int horizontal[8], int vertical[8]){
    int move;
    int counter = 0; // this counts the number of attempts on each random move selection
    int possibility;
        
    do {
        move = rand() % 8;
        possibility = movePossibility(board, position, horizontal, vertical, move, GRID, 1);
        counter++;
    }   while (possibility == 0 && counter <= 40);

    if (possibility == 1){
        return move;
    }
    else{
        return 10;
    }
}


void do1000Tours(int board[8][8], int position[2], int horizontal[8], int vertical[8], long long int state[64]){
    int xOriginal, yOriginal;
    xOriginal = position[0];
    yOriginal = position[1];

    for(long int k = 0; k < 1000000000; k++){
        position[0] = xOriginal;
        position[1] = yOriginal; // to keep the original position constant
        reInitialize(board, position);


        doOneTour(board, position, horizontal, vertical, state);
    }
}

void doOneTour(int board[8][8], int position[2], int horizontal[8], int vertical[8], long long int state[64]){
    int counter = 1, moveNumber;
    while(counter < 64){
        
            moveNumber = randomMoveSelector(board, position, horizontal, vertical);
            // printf("%d\n", moveNumber);
            if (moveNumber == 10) {
                // printf("this is over at %d\n\n", counter);
                // printBoard(board, GRID);
                // puts("\n\n");
                state[counter - 1]++;
                break;}
            counter++;
            move(board, position, horizontal, vertical, moveNumber, GRID, counter);
            // printBoard(board, GRID);
            // puts("\n\n");

            if (counter == 64){
                state[counter - 1]++;
                break;
            }
            
        
            // printBoard(board, GRID);
            // puts("");
    }


}

void result(long long int state[]){
    
    for(int k = 0; k < 64; k++){
        printf("%3d%s%3lld\n", k+1, ": ", state[k]);
    }
    return;
}

void reInitialize(int board[8][8], int position[2]){
    for(int row = 0; row < 8; row++){
        for(int col = 0; col < 8; col++){
            board[row][col] = 0;
        }
    }

    board[position[0]][position[1]] = 1;
    return;
}

