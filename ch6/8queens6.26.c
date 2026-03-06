#include <stdio.h>
#define GRID 8

void makeEliminationBoard(int board[8][8],int position[], size_t g);
void updateBoard(int board[][8], int position[]);
void printBoard(int board[8][8], size_t g);

int main(){
    int board[8][8] = {0};
    int position[2];
    int eliminationBoard[8][8] = {0};

    makeEliminationBoard(eliminationBoard, position, GRID);
    printBoard(eliminationBoard, GRID);
}

void makeEliminationBoard(int board[8][8],int position[], size_t g){
    for (int row = 0; row < 8; row++){
        for (int col = 0; col < 8; col++){
            position[0] = row;
            position[1] = col;
            updateBoard(board, position);
        }
    }
    return;
}

void updateBoard(int board[][8], int position[]){
    for (int row = 0; row < 8; row++){
        board[row][position[1]]++;
    }
    for (int col = 0; col < 8; col++){
        board[position[0]][col]++;
    }

    int i = 1;

    while(position[0] + i < 8 && position[1] + i < 8){
        board[position[0] + i][position[1] + i]++;
        i++;
    }
    i = 1;
    while(position[0] - i < 8 && position[1] - i < 8){
        board[position[0] - i][position[1] - i]++;
        i++;
    }

    board[position[0]][position[1]]--;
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
