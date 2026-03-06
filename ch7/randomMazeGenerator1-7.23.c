#include <stdio.h>
#include <stdlib.h>
#include <time.h>


void fullWall(char maze[12][12]);
void askStart(int start[2]);
void askEnd(int end[2]);
void startLoc(int loc[2], int start[2]);
void printMaze(char maze[12][12]);
void generateMaze(char maze[12][12], int start[2], int end[2], int loc[2] , int dir);
void endPointEdit(char maze[12][12],int start[2],int end[2]);
int findDirection(char maze[][12], int start[]);
void move(char maze[12][12], int loc[2], int dir);
int legalMove(char maze[12][12],int end[2],int loc[2], int dir);
int equalityOfPosition(int loc[2], int end[2]);




enum Direction {Up = 0, Right, Down, Left};

int main(){

    srand(time(NULL));

    char maze[12][12];
    fullWall(maze);

    int start[2] = {0 , 5};
    // askStart(start);

    int end[2] = {11 , 9};
    // askEnd(end);

    int loc[2];
    startLoc(loc, start);

    endPointEdit(maze, start, end);    
    printMaze(maze);

    enum Direction dir = findDirection(maze, start);
    // printf("%d\n", dir);
    generateMaze(maze, start, end, loc,  dir);

    printMaze(maze);
}

void fullWall(char maze[12][12]){
    for(int x = 0; x < 12; x++){
        for(int y = 0; y < 12; y++){
            maze[x][y] = '#';
        }
    }
}

void askStart(int start[2]){
    printf("%s", "Give me coordinates of starting point: ");
    scanf("%d %d", &start[0], &start[1]);
}

void askEnd(int end[2]){
    printf("%s", "Give me coordinates of ending point: ");
    scanf("%d %d", &end[0], &end[1]);
}

void startLoc(int loc[2], int start[2]){
    loc[0] = start[0];
    loc[1] = start[1];
}

void printMaze(char maze[12][12]){
    for(int x = 0; x < 12; x++){
        for(int y = 0; y < 12; y++){
            printf("%c ", maze[x][y]);
        }
        puts("");
    }
    puts("\n\n");
}

void generateMaze(char maze[12][12], int start[2], int end[2], int loc[2] , int dir){
    
    move(maze, loc, dir);
    
    printMaze(maze);
    // printf("%d as direction\n", dir);
    // dir = rand() % 4;


    int dirs[4] = {0, 1, 2, 3};
    // Shuffle
    for(int i = 3; i > 0; i--){
        int j = rand() % (i + 1);
        int temp = dirs[i];
        dirs[i] = dirs[j];
        dirs[j] = temp;
    }

    for (int i = 0; i < 4; i++) {
        if (legalMove(maze, end, loc, dirs[i])) {

            // Save current location before moving
            int prevLoc[2] = {loc[0], loc[1]};

            generateMaze(maze, start, end, loc, dirs[i]);

            // If we reached the end, propagate success up the call stack
            if (equalityOfPosition(loc, end)) return;

            // Backtrack: restore location and re-wall the cell
            maze[loc[0]][loc[1]] = '#';
            loc[0] = prevLoc[0];
            loc[1] = prevLoc[1];
        }
    }

    // while(legalMove(maze, end, loc, dir) == 0){
    //     dir = rand() % 4;
    // }
    // if(equalityOfPosition(loc, end)) {
        
    //     printf("%d, %d\n\nWe are there\n\n", loc[0], loc[1]);
    //     return;
    // }
    // else if(equalityOfPosition(loc, end) == 0){
    //     generateMaze(maze, start, end, loc, dir);
    // }

}

void endPointEdit(char maze[12][12],int start[2],int end[2]){
    int startX = start[0], startY = start[1];
    int endX = end[0], endY = end[1];

    maze[startX][startY] = 'O';
    maze[endX][endY] = 'O';
}

int findDirection(char maze[][12], int start[]){
    int x = start[0];
    int y = start[1];
    if (x == 11) return 0;
    else if(y == 0) return 1;
    else if(x == 0) return 2;
    else if(y == 11) return 3; 
}

void move(char maze[12][12], int loc[2], int dir){

    // puts("we are moving!");
    switch(dir){
        case Up:
            loc[0] -= 1;
            maze[loc[0]][loc[1]] = 'O';
            break;
        
        case Right:
            loc[1] += 1;
            maze[loc[0]][loc[1]] = 'O';
            break;
        
        case Down:
            loc[0] += 1;
            maze[loc[0]][loc[1]] = 'O';
            break;
        
        case Left:
            loc[1] -= 1;
            maze[loc[0]][loc[1]] = 'O';
            break;
    }
}

int legalMove(char maze[12][12],int end[2],int loc[2], int dir){
    int newX = loc[0], newY = loc[1];


    switch(dir){
        case Up:    newX--; break;
        case Right: newY++; break;
        case Down:  newX++; break;
        case Left:  newY--; break;
    }

    if (newX > 11 || newX < 0 || newY < 0 || newY > 11) return 0;

    if(newX = end[0] && newY == end[1]) return 1;

    if (maze[newX][newY] != '#') return 0;

    return 1;

}

int equalityOfPosition(int loc[2], int end[2]){
    if(loc[0] == end[0] && loc[1] == end[1]) return 1;
    else return 0;
}


