#include<stdio.h>

void move(int board[8][8], int position[2], int movement, int counter); // function prototype
int movePossibility(int board[8][8], int position[2],int moveScores[8], int access[8][8], int movement); // function prototype
int possibleMoves(int board[8][8], int position[2],int moveScores[8], int access[8][8], int movement); 
void printArray(int array[][8]);
void makeAccessability(int accessabilityBoard[8][8], int moves[8]);
void selectionReinitializer(int array[8]);
int moveSelection(int array[8]);
void printMoves(int array[8]);
int main(){
    int board[8][8] = {0};
    int accessabilityBoard[8][8] = {0};
    board[0][0] = 1;
    int terminator = 1;
    int pos[2] = {0};
    int moves[8] = {0,1,2,3,4,5,6,7};
    int moveScores[8] = {8,8,8,8,8,8,8,8};
    int m;


    makeAccessability(accessabilityBoard, moveScores);    
    printArray(accessabilityBoard);
    puts("");

    for (int k = 2; k <= 64; ++k){
        selectionReinitializer(moveScores);
        for (int i = 0; i < 8; ++i){
            
            movePossibility(board, pos, moveScores , accessabilityBoard , i);


            
        }
        // printMoves(moveScores);
    
        // printf("%d\n", m);
        m =  moveSelection(moveScores);

        if (m == 10){
            printf("Tis was an unseccesful attempt!\n\n\n");
            break;
        }
        printf("%d as m\n this is the move %d\n", m,k);

        


        move(board, pos, m ,k);

        if (k == 64){
            printArray(board);
            puts("");
            printArray(accessabilityBoard);
        }
    

    }
    puts("");
    // printf("%s\n" "this is a message\n"); 
    printArray(board);
    return 0;
}








void move(int board[8][8], int position[2], int movement, int counter) {
    // printf("the move is being executed!\n\n");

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
            // printf("\n\npos[%d][%d] is the position\n\n", position[0], position[1]);
            position[0] += 2;
            position[1] -= 1;
            
            // printf("\n\npos[%d][%d] is the position\n\n", position[0], position[1]);
            board[position[0]][position[1]] = counter;
            // printf("\n\nThis is the move\n\n");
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

    // printArray(board);
}

int movePossibility(int board[8][8], int position[2],int moveScores[8],int access[8][8], int movement){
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



                moveScores[movement] = access[position[0]][position[1]];

                access[position[0]][position[1]] -= 1;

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
                
                moveScores[movement] = access[position[0]][position[1]];
                
                access[position[0]][position[1]] -= 1;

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

                moveScores[movement] = access[position[0]][position[1]];
                
                access[position[0]][position[1]] -= 1;
                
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
                
                moveScores[movement] = access[position[0]][position[1]];
                
                access[position[0]][position[1]] -= 1;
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
                
                moveScores[movement] = access[position[0]][position[1]];
                
                access[position[0]][position[1]] -= 1;
                position[0] = x;
                position[1] = y;
                return 1;
            }
            break;

        case 5:
            // printf("\n\npos[%d][%d] is the position\n\n", position[0], position[1]);
            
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
             
                access[position[0]][position[1]] -= 1;
                
                moveScores[movement] = access[position[0]][position[1]];
                position[0] = x;
                position[1] = y;
                
                // printf("\n\npos[%d][%d] is the position\n\n", position[0], position[1]);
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
                
                moveScores[movement] = access[position[0]][position[1]];
                
                access[position[0]][position[1]] -= 1;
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
                
                moveScores[movement] = access[position[0]][position[1]];
                
                access[position[0]][position[1]] -= 1;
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


void makeAccessability(int accessabilityBoard[8][8], int moveScores[8]){
    int pos[2] = {0};
    for (int row = 0; row < 8; ++row){
        for (int col = 0; col < 8; ++col){ // looping around every square
            pos[0] = row;
            pos[1] = col;

            for (int i = 0; i < 8; ++i){

                if (1 == possibleMoves(accessabilityBoard, pos,moveScores ,accessabilityBoard, i)){

                    accessabilityBoard[row][col]++;
                }

            }

        }
    }
}

void selectionReinitializer(int array[8]){

    for (int k = 0; k < 8; ++k){
        array[k] = 10;
    }

    return;
}

int moveSelection(int moves[8]){
    int minIndex = 0;
    for (int k = 1; k < 8; k++){
        if (moves[k] < moves[minIndex]){
            minIndex = k;
        }
    }
    if (moves[minIndex] > 8){
        return 10;
    }
    return minIndex;
}
// int moveSelection(int moves[8]){
//     int min = 8;
//     int k;
//     for ( k = 0; k < 8; k++){
//         if (min > moves[k]){
//             min = k;
//         }
//     }

//     // printf("%d as k\n", )

//     return min;
// }

int possibleMoves(int board[8][8], int position[2],int moveScores[8], int access[8][8], int movement){
    int x = 0,y = 0;
    switch(movement){
        case 0:
        // printf("WAHT IS HAPPENING!\n this is x :%d\n this is y: %d", x, y);
        
            x = position[0]; // it has a design problem! in the updating of the indicators!
            y = position[1];
            
            position[0] -= 1;
            position[1] += 2;
            if (position[0] < 0 || position[0] > 7 || position[1] > 7 || position[1] < 0){
                position[0] = x;
                position[1] = y;
                return 0;
            }
            else {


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
            if (position[0] < 0 || position[0] > 7 || position[1] > 7 || position[1] < 0){
                position[0] = x;
                position[1] = y;
                return 0;
            }
            else {
                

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
            if (position[0] < 0 || position[0] > 7 || position[1] > 7 || position[1] < 0  ) {
                position[0] = x;
                position[1] = y;
                return 0;
            }
            else {

                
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
            if (position[0] < 0 || position[0] > 7 || position[1] > 7 || position[1] < 0 ){
                position[0] = x;
                position[1] = y;
                return 0;
            }
            else {
                
                moveScores[movement] = access[position[0]][position[1]];
                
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
            if (position[0] < 0 || position[0] > 7 || position[1] > 7 || position[1] < 0){
                position[0] = x;
                position[1] = y;
                return 0;
            }
            else {
                
                
                position[0] = x;
                position[1] = y;
                return 1;
            }
            break;

        case 5:
            // printf("\n\npos[%d][%d] is the position\n\n", position[0], position[1]);
            
            x = position[0];
            y = position[1];
            position[0] += 2;
            position[1] -= 1;
            if (position[0] < 0 || position[0] > 7 || position[1] > 7 || position[1] < 0){
                position[0] = x;
                position[1] = y;
                return 0;
            }
            else {
             
                
                moveScores[movement] = access[position[0]][position[1]];
                position[0] = x;
                position[1] = y;
                
                // printf("\n\npos[%d][%d] is the position\n\n", position[0], position[1]);
                return 1;
            }
            break;

        case 6:
            x = position[0];
            y = position[1];
            
            position[0] += 2;
            position[1] += 1;
            if (position[0] < 0 || position[0] > 7 || position[1] > 7 || position[1] < 0){
                position[0] = x;
                position[1] = y;
                return 0;
            }
            else {
                
                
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
            if (position[0] < 0 || position[0] > 7 || position[1] > 7 || position[1] < 0){
                position[0] = x;
                position[1] = y;
                return 0;
            }
            else {
                
                
                position[0] = x;
                position[1] = y;
                return 1;
            }
            break;


    }
    return 0;

}


void printMoves(int array[8]){
    for (int k = 0; k < 8; ++k){
        printf("%d \t ", array[k]);
    }

    puts("");
    return;
}


