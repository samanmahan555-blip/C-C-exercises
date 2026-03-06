#include <stdio.h>
#define GRID 8



void prompt();
void start(int board[8][8], int position[2]);
int askMoveNumber();
int movePossibility(int board[8][8], int position[2], int horizontal[8], int vertical[8], size_t moveNumber, size_t grid, int indicator);
void move(int board[8][8], int position[2], int horizontal[8], int vertical[8], size_t moveNumber, size_t grid, size_t counter);
void printBoard(int board[8][8], size_t g);
void accessibilityBoard(int accessibility[8][8],int position[2], int horizontal[8], int vertical[8], size_t g);
void computeMoves(int accessibility[8][8], int position[2], int horizontal[8], int vertical[8]);
int moveSelector(int board[8][8], int accessibility[8][8], int position[2], int horizontal[8], int vertical[8]);
void updateAccessibility(int board[8][8], int accessibility[8][8], int position[2], int horizontal[8], int vertical[8]);




int main(){
    int board[8][8] = {0}; // this is the chess board, initialized to 0 for all of the squares
    int accessibility[8][8] = {0}; // this is the board for accessibility
    int moveNumber = 3; // this variable asks/containts the move numbers (can it be one of those types?)
    int position[2]; // it contains the position of the knight on the board as pos[0] the horizontal position and pos[1] the vertical position
    int horizontal[8] = {2, 1, -1, -2, -2, -1, 1, 2}; // it has the horizontal move of each movenumber, movenumber being the index
    int vertical[8] = {-1, -2, -2, -1, 1, 2, 2, 1};
    int counter = 1;
    int state;
    accessibilityBoard(accessibility, position, horizontal, vertical, GRID);
    printBoard(accessibility, GRID);
    puts("");
    printBoard(board, GRID);
    puts("");
    prompt();
    start(board, position);
    while(counter < 64){
        // state = askMoveNumber(); // now this function works to determine the workflow if the program, either print or end the tour
        
        // if (state == 9){
        //     printBoard(board, GRID);
        // }
        // else if(state == -1) break;
        
            updateAccessibility(board, accessibility, position, horizontal, vertical);
            
            // printBoard(accessibility, GRID);
            moveNumber = moveSelector(board, accessibility, position, horizontal, vertical);
            // printf("%d\n", moveNumber);
            if (moveNumber == 10) {
                printf("this is over at %d\n", counter);
                printBoard(accessibility, GRID);
                break;}
            counter++;
            move(board, position, horizontal, vertical, moveNumber, GRID, counter);
            
        
        printBoard(board, GRID);
        puts("");

}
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

void accessibilityBoard(int accessibility[8][8],int position[2], int horizontal[8], int vertical[8], size_t g){
    for(int row = 0; row < g; row++){
        for(int col = 0; col < g; col++){
            position[0] = row;
            position[1] = col;
            computeMoves(accessibility, position, horizontal, vertical);
        }
    }
    return;
}

void computeMoves(int accessibility[8][8], int position[2], int horizontal[8], int vertical[8]){
    for(int move = 0; move < 8; move++){
        if(movePossibility(accessibility, position, horizontal, vertical, move, GRID, 0)){
            accessibility[position[0]][position[1]]++;
        }

    }
}

int moveSelector(int board[8][8], int accessibility[8][8], int position[2], int horizontal[8], int vertical[8]){
    int bestMove = 10;
    int bestAccessibility = 99;
    for (int checkMove = 0; checkMove < 8; checkMove++){
        // printf("here am I 1 %d as checkMove\n", checkMove);
        // printf("%d as the return\n", movePossibility(board, position, horizontal, vertical, checkMove, GRID, 1));
        if (movePossibility(board, position, horizontal, vertical, checkMove, GRID, 1)){
            
            // printf("here am I 22 %d as checkMove\n", checkMove);
            printf("%d ",accessibility[position[0] + horizontal[checkMove]][position[1] + vertical[checkMove]]);
            int currentAccessibility = accessibility[position[0] + horizontal[checkMove]][position[1] + vertical[checkMove]];
            if (currentAccessibility < bestAccessibility){
                bestMove = checkMove;
                bestAccessibility = currentAccessibility;
            }
        }
    }
    printf("%s%d\n\n", "these were the access scores and the best score is", accessibility[position[0] + horizontal[bestMove]][position[1] + vertical[bestMove]]);
    return bestMove;

}

void updateAccessibility(int board[8][8], int accessibility[8][8], int position[2], int horizontal[8], int vertical[8]){
    accessibility[position[0]][position[1]] = 19;
    for(int move = 0; move < 8; move++){
        if (movePossibility(board, position, horizontal, vertical, move, GRID, 1)){
            accessibility[position[0] + horizontal[move]][position[1] + vertical[move]]--;
        }
    }
}

