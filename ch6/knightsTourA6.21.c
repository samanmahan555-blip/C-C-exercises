#include<stdio.h>

void move(int board[8][8], int position[2], int movement, int counter); // function prompt
int movePossibility(int board[8][8], int position[2], int movement); // function prototype
void printArray(int array[][8]);

int main(){
    int board[8][8] = {0};
    board[0][0] = 1;
    int terminator = 1;
    int pos[2] = {0};
    int moves[8] = {0,1,2,3,4,5,6,7};

    

    for (int k = 2; k <= 64; ++k){

        if (k == 5){
            printf("\nsign\npos[%d][%d] is the position before move selection\n\n", pos[0], pos[1]);
        }
        for (int i = 0; i < 8; ++i){
            if (k == 5 && i == 3){
                printf("\nsign2\npos[%d][%d] is the position after move selection\n\n", pos[0], pos[1]);
            }
            
                // printf("%d i was here!\n pos[%d][%d] also \n",i, pos[0], pos[1]);

            if (1 == movePossibility(board, pos, i)){

                printf("A possible move! %d is the move\n this is the move %d\n",i, k);

                move(board, pos, i, k);
                
                printf("%d i was here!\n pos[%d][%d] also \n\n",i, pos[0], pos[1]);
                break;
            }

            // else if (i == 6){
            //     printf("%d i was here!\n pos[%d][%d] also \n",i, pos[0], pos[1]);
            // }

            else if(0 == movePossibility(board, pos, i) && 7 == i){
                // printf("pos[%d][%d] as the last position\n", pos[0], pos[1]);
                terminator = 0;
                break;
            }
        }
        if (terminator == 0){

            printf("THis is the end\n");

            break;
        }
    }

    printArray(board);
    return 0;
}




void move(int board[8][8], int position[2], int movement, int counter){
    switch(movement){
        case 0:
            position[0] -= 1;
            position[1] += 2;
            board[position[0]][position[1]] = counter;
            // printf("Here the move is happening!\n");
            break;
        
        case 1:
            position[0] -= 2;
            position[1] += 1;
            board[position[0]][position[1]] = counter;
            break;

        case 2:
            position[0] -= 2;
            position[1] -= 1;
            board[position[0]][position[1]] = counter;
            break;

        case 3:
            position[0] -= 1;
            position[1] -= 2;
            board[position[0]][position[1]] = counter;
            break;

        case 4:
            position[0] += 1;
            position[1] -= 2;
            board[position[0]][position[1]] = counter;
            break;

        case 5:
            printf("\n\npos[%d][%d] is the position\n\n", position[0], position[1]);
            position[0] += 2;
            position[1] -= 1;
            
            printf("\n\npos[%d][%d] is the position\n\n", position[0], position[1]);
            board[position[0]][position[1]] = counter;
            printf("\n\nThis is the move\n\n");
            break;

        case 6:
            position[0] += 2;
            position[1] += 1;
            board[position[0]][position[1]] = counter;
            break;

        case 7:
            position[0] += 1;
            position[1] += 2;
            board[position[0]][position[1]] = counter;
            break;


    }
}

int movePossibility(int board[8][8], int position[2], int movement){
    int x = 0,y = 0;
    switch(movement){
        case 0:
        // printf("WAHT IS HAPPENING!\n this is x :%d\n this is y: %d", x, y);
        
            x = position[0]; // it has a design problem! in the updating of the indicators!
            y = position[1];
            
            position[0] -= 1;
            position[1] += 2;
            if (position[0] < 0 || position[0] > 7 || position[1] > 7 || position[1] < 0|| board[position[0]][position[1]] != 0){
                position[0] = x;
                position[1] = y;
                return 0;
            }
            if (board[position[0]][position[1]] == 0){
                position[0] = x;
                position[1] = y;
                return 1;
            }
            break;
        
        case 1:
        
            x = position[0];
            y = position[1];
            
            position[0] -= 2;
            position[1] += 1;
            if (position[0] < 0 || position[0] > 7 || position[1] > 7 || position[1] < 0|| board[position[0]][position[1]] != 0){
                position[0] = x;
                position[1] = y;
                return 0;
            }
            if (board[position[0]][position[1]] == 0){
                position[0] = x;
                position[1] = y;
                return 1;
            }
            break;

        case 2:
            x = position[0];
            y = position[1];
            
            position[0] -= 2;
            position[1] -= 1;
            if (position[0] < 0 || position[0] > 7 || position[1] > 7 || position[1] < 0 || board[position[0]][position[1]] != 0 ) {
                position[0] = x;
                position[1] = y;
                return 0;
            }
            if (board[position[0]][position[1]] == 0){
                position[0] = x;
                position[1] = y;
                return 1;
            }
            break;

        case 3:
            x = position[0];
            y = position[1];
            
            position[0] -= 1;
            position[1] -= 2;
            if (position[0] < 0 || position[0] > 7 || position[1] > 7 || position[1] < 0 || board[position[0]][position[1]] != 0){
                position[0] = x;
                position[1] = y;
                return 0;
            }
            if (board[position[0]][position[1]] == 0){
                position[0] = x;
                position[1] = y;
                return 1;
            }
            break;

        case 4:
            x = position[0];
            y = position[1];
            
            position[0] += 1;
            position[1] -= 2;
            if (position[0] < 0 || position[0] > 7 || position[1] > 7 || position[1] < 0|| board[position[0]][position[1]] != 0){
                position[0] = x;
                position[1] = y;
                return 0;
            }
            if (board[position[0]][position[1]] == 0){
                position[0] = x;
                position[1] = y;
                return 1;
            }
            break;

        case 5:
            printf("\n\npos[%d][%d] is the position\n\n", position[0], position[1]);
            
            x = position[0];
            y = position[1];
            position[0] += 2;
            position[1] -= 1;
            if (position[0] < 0 || position[0] > 7 || position[1] > 7 || position[1] < 0|| board[position[0]][position[1]] != 0){
                position[0] = x;
                position[1] = y;
                return 0;
            }
            if (board[position[0]][position[1]] == 0){
                position[0] = x;
                position[1] = y;
                
                printf("\n\npos[%d][%d] is the position\n\n", position[0], position[1]);
                return 1;
            }
            break;

        case 6:
            x = position[0];
            y = position[1];
            
            position[0] += 2;
            position[1] += 1;
            if (position[0] < 0 || position[0] > 7 || position[1] > 7 || position[1] < 0|| board[position[0]][position[1]] != 0){
                position[0] = x;
                position[1] = y;
                return 0;
            }
            if (board[position[0]][position[1]] == 0){
                position[0] = x;
                position[1] = y;
                return 1;
            }
            break;

        case 7:
            x = position[0];
            y = position[1];
            
            position[0] += 1;
            position[1] += 2;
            if (position[0] < 0 || position[0] > 7 || position[1] > 7 || position[1] < 0|| board[position[0]][position[1]] != 0){
                position[0] = x;
                position[1] = y;
                return 0;
            }
            if (board[position[0]][position[1]] == 0){
                position[0] = x;
                position[1] = y;
                return 1;
            }
            break;


    }
    return 0;

}


void printArray(int array[][8]){
    for (int k = 0; k < 8; ++k){
        for (int m = 0; m < 8; ++m){
            printf("%-4d", array[k][m]);
        }
        puts("");
    }
}
