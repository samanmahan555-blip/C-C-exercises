#include <stdio.h>
#define LOC 2
#define GRID 50
#define PEN 1


void prompt();
void start();
void penUp(int pen[]);
void penDown(int pen[]);
int turnRight(int);
int turnLeft(int);
void move(int position[2], int grid[50][50], int pen[1], int direction, size_t gird);
void printArray(int grid[50][50], size_t g);
void justMove(int position[2], int grid[50][50], int direction, size_t g, int mag);
void draw(int position[2], int grid[50][50], int direction, size_t g, int mag);

int main(){
    int command = 0;
    int grid[50][50] = {0};
    int position[] = {25, 25};
    int pen[] = {1}; // 1 ---> pen up , 2 ---> pen down
    int x = 0;
    int direction = x % 4;// 0 ---> up, 1 ----> right, 2 --> down, 3 ----> left
    prompt();

    start();

    while(1){
        scanf("%d", &command);
        if (command == 9) break;

        switch(command){
            case 1: // this is the case of pen up
                penUp(pen);
                break;
            case 2:
                penDown(pen);
                break;
            case 3:
                x = turnRight(x);
                break;
            case 4:
                x = turnLeft(x);
                break;
            case 5:
                move(position, grid, pen, x, GRID);
                break;
            case 6:
                printArray(grid, GRID);
                break;
            // case 9:
            //     break;
            // default:
        }
    }

    return 0;
}


void prompt(){
    puts("\n\nThis is my second implementation of turtle graphics.");
    puts("You should enter a number to boss around the poor turtle, as follow:");
    puts("1- Pen up\n2- Pen Down\n3- Turn right\n4- Turn left\n5- Move forward, by asked amount\n6- Print the array\n9- End");
    return;
}

void start(){
    puts("\n We are about to start...\n You should write your commands: \n\n");
}

void penUp(int pen[]){
    pen[0] = 1;
}

void penDown(int pen[]){
    pen[0] = 2;
}

int turnRight(int x){
    x = (x + 1) % 4 ;
    return x;
}

int turnLeft(int x){
    x = (x - 1) % 4;
    return x;
}

void move(int position[2], int grid[50][50], int pen[1], int direction, size_t g){
    int mag;
    printf("%s", "Tell me the magnitude of the move: ");
    scanf("%d", &mag);
    switch(pen[0]){
        case 1:
            justMove(position, grid, direction, g, mag);
            break;
        case 2:
            draw(position, grid, direction, g, mag);
            break;
    }
    return;
}

void justMove(int position[], int grid[50][50], int direction, size_t g, int mag){
    switch(direction){
        case 0:
            position[1] = (position[1] + mag) % g;
            break;

        case 1:
            position[0] = (position[0] + mag) % g;
            break;

        case 2:
            position[1] = (position[1] - mag) % g;
            break;

        case 3:
            position[0] = (position[0] - mag) % g;
            break;

    }

    return;
}

void draw(int position[2], int grid[50][50], int direction, size_t g, int mag){
    switch(direction){
        case 0:
            for (int k = 0; k < mag; k++){
                position[1] = (position[1] + 1) % g;
                grid[position[0]][position[1]] = 1;
            }
            break;
        
        case 1:
            for (int k = 0; k < mag; k++){
                position[0] = (position[0] + 1) % g;
                grid[position[0]][position[1]] = 1;
            }
            break;

        case 2:
            for (int k = 0; k < mag; k++){
                position[1] = (position[1] - 1) % g;
                grid[position[0]][position[1]] = 1;
            }
            break;

        case 3:
            for (int k = 0; k < mag; k++){
                position[0] = (position[0] - 1) % g;
                grid[position[0]][position[1]] = 1;
            }
            break;


    }
    return; 

}

void printArray(int grid[50][50], size_t g){
    for (int k = 0; k < g; k++){
        for (int j = 0; j < g; j++){
            // printf("%d", grid[k][j]);
            if (grid[k][j] == 1){
                printf("** ");
            }
            else{
                printf("   ");
            }
        }

        puts("");
    }

    return;
}