#include <stdio.h>
#include <stdlib.h>



void move(int map[50][50], int pos[2], int steps,int direction, int statePen);
void movePenUpp(int map[50][50], int pos[2], int steps, int direction);
void movePenDown(int map[50][50], int pos[2], int steps, int direction);
void printArray(int mat[][50], int size);





int main(){
    int map[50][50] = {0};
    int command;
    int position[2] = {25,25};
    int dir = 0;
    enum Pen {PENUPP, PENDOWN};
    enum Pen state = PENDOWN;
    enum AllDirections {RIGHT, DOWN, LEFT, UP};
    enum AllDirections direction = ((dir % 4) + 4) % 4;
    int steps;

    while (1){
        printf("%s", "tell the command: ");
        scanf("%d", &command);
        

        if (command == 9) break;
        while (command > 6){   
           printf("%s", "tell the command: ");
            scanf("%d", &command);
        }
    
        switch(command){

            case 1:
                state = PENUPP;
                break;
            case 2:
                state = PENDOWN;
                break;
            case 3:
                dir += 1;
                direction = ((dir % 4) + 4) % 4;
                printf("%d", direction);
                break;
            case 4:
                dir -= 1;
                direction = ((dir % 4) + 4) % 4;
                printf("%d", direction);
                break;
            case 5:
                printf("steps: ");
                scanf("%u", &steps);
                move(map, position, steps, direction, state);
                break;
            case 6:
                printArray(map, 50);
            


        }
        
    // enum AllDirections direction = ((dir % 4) + 4) % 4;
    // printf("%d", direction);
    
    }
    return 0;

}


void move(int map[50][50], int pos[2], int steps,int direction, int statePen){
    switch(statePen){
        case 0:
            movePenUpp(map, pos, steps, direction);
            break;
        case 1:
            movePenDown(map, pos, steps, direction);
            break;
    }
    return;
}

void movePenUpp(int map[50][50], int pos[2], int steps, int direction){
    switch(direction){
        case 0: // as it moves to the right, the col position increases
            for (int i = 0; i < steps; ++i){
                pos[1] += 1;
            }
            break;
        case 1: // as it moves downward, the row position increases
            for (int i = 0; i < steps; ++i){
                pos[0] += 1;
            }
            break;
        case 2: // as it moves to the left, the col position decreases
            for (int i = 0; i < steps; ++i){
                pos[1] -= 1;
            }
            break;
        case 3: // as it moves upward, the row position decreases
            for (int i = 0; i < steps; ++i){
                pos[0] -= 1;
            }
            break;
    }
    return;
}



void movePenDown(int map[50][50], int pos[2], int steps, int direction){
    switch(direction){
        case 0: // as it moves to the right, the col position increases
            for (int i = 0; i < steps; ++i){
                pos[1] += 1;
                map[pos[0]][pos[1]] += 1;
            }
            break;
        case 1: // as it moves downward, the row position increases
            for (int i = 0; i < steps; ++i){
                pos[0] += 1;
                map[pos[0]][pos[1]] += 1;
            }
            break;
        case 2: // as it moves to the left, the col position decreases
            for (int i = 0; i < steps; ++i){
                pos[1] -= 1;
                map[pos[0]][pos[1]] += 1;
            }
            break;
        case 3: // as it moves upward, the row position decreases
            for (int i = 0; i < steps; ++i){
                pos[0] -= 1;
                map[pos[0]][pos[1]] += 1;
            }
            break;
    }
    return;
}


void printArray(int mat[][50], int size){
    for (int i = 0; i < 50; i++){
        for (int k = 0; k < 50; ++k){
            if (mat[i][k] != 0){
                printf("%s","* ");
            }
            else{
                printf("%s","  ");
            }
        }
        puts("");
    }
}