#include <stdio.h>
#include <stdlib.h>

#define LOC 2


void move(char maze[12][12], int loc[], int dir);
int moveSelector(char maze[12][12], int loc[2], int dir);
int findDirection(char maze[][12], int start[]);
int equalityOfPosition(int start[], int loc[]);
void mazeTraverse(char maze[][12], int start[], int end[], int loc[], int dir);
void printMaze(char maze[][12]);
void printLoc(int loc[]);

enum Direction {Up = 0, Right, Down, Left};


int legalMove(char maze[12][12], int x, int y){
    if (maze[x][y] == '#') return 0;
    return 1;
}

int makeDecision(char maze[12][12], int loc[2], int dir){
    int x = loc[0];
    int y = loc[1];

    int frontX = x, frontY = y;
    int rightX = x, rightY = y;
    int leftX = x, leftY = y;

    switch(dir){
        case Up:
            frontY +=1; rightX +=1; leftX -= 1;
            break;
        
        case Right:
            frontX +=1; rightY -= 1; leftY += 1;
            break;
        
        case Down:
            frontY -= 1; rightX -= 1; leftX += 1;
            break;
        
        case Left:
            frontX -= 1; rightY += 1; leftY -= 1;
            break;
    }

    int canGoRight = legalMove(maze, rightX, rightY);
    int canGoFront = legalMove(maze, frontX, frontY);
    int canGoLeft = legalMove(maze, leftX, leftY);

    if (canGoRight){
        return (dir + 1) % 4;
    }
    else if(canGoFront){
        return dir;
    }
    else if(canGoLeft){
        return (dir + 3)% 4;
    }
    else{
        return (dir + 2) % 4;
    }
    
}


int main(){
    char maze[12][12] = {
        {'#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#'},
        {'#', '.', '.', '.', '#', '.', '.', '.', '.', '.', '.', '#'},
        {'.', '.', '#', '.', '#', '.', '#', '#', '#', '#', '.', '#'},
        {'#', '#', '#', '.', '#', '.', '.', '.', '.', '#', '.', '#'},
        {'#', '.', '.', '.', '.', '#', '#', '#', '.', '#', '.', '.'},
        {'#', '#', '#', '#', '.', '#', '.', '#', '.', '#', '.', '#'},
        {'#', '.', '.', '#', '.', '#', '.', '#', '.', '#', '.', '#'},
        {'#', '#', '.', '#', '.', '#', '.', '#', '.', '#', '.', '#'},
        {'#', '.', '.', '.', '.', '.', '.', '.', '.', '#', '.', '#'},
        {'#', '#', '#', '#', '#', '#', '.', '#', '#', '#', '.', '#'},
        {'#', '.', '.', '.', '.', '.', '.', '.', '.', '.', '.', '#'},
        {'#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#'}
    };

    int start[2] = {2, 0};
    int end[2] = {4, 11};

    printMaze(maze);

    // initializing the journey
    enum Direction dir = findDirection(maze, start);

    // printf("%d", dir);
    

    mazeTraverse(maze, start, end, start, dir);


}

void mazeTraverse(char maze[][12], int start[], int end[], int loc[], int dir){
    // int counter = 1;
    // counter++;
    dir = makeDecision(maze, loc, dir);
    // printf("%d as the direction in function\n with %d being the counter \n\n", dir, counter+3);
    
    
    move(maze, loc, dir);
    printLoc(loc);
    while (equalityOfPosition(loc, end) != 1){
        printMaze(maze);
        mazeTraverse(maze, start, end, loc, dir);
        // printf("%d as the counter\n\n", counter);
        // printMaze(maze);
    }

    // printf("this is the end!\n\n");

}

int equalityOfPosition(int start[], int loc[]){
    int counter = 0;
    for (int k = 0; k < 2; k++){
        if(start[k] == loc[k]){
            counter++;
        }
    }

    if(counter == 2) return 1;
    else return 0;
}

int findDirection(char maze[][12], int start[]){
    int x = start[0];
    int y = start[1];
    if (x == 11) return 0;
    else if(y == 0) return 1;
    else if(x == 0) return 2;
    else if(y == 11) return 3; 
}

int moveSelector(char maze[12][12], int loc[2], int dir){
    
}

// int upSelect(char maze[12][12], int loc[2], int dir){
//     int x = loc[0];
//     int y = loc[1];
//     printf("\n\nthis is upselect!");
//     printLoc(loc);
//     if(maze[x][y+1] == '#' && maze[x+1][y] == '#' && maze[x-1][y] == '#'){
//         dir = Down;
//         return dir;
//        }
//     else if((maze[x][y+1] != '#' && maze[x+1][y] == '#' && maze[x-1][y] == '#') || (maze[x][y+1] != '#' && maze[x+1][y] == '#' && maze[x-1][y] != '#')){
//                 return dir;
//             }
//     else if((maze[x][y+1] == '#' && maze[x+1][y] != '#' && maze[x-1][y] == '#') || (maze[x][y+1] == '#' && maze[x+1][y] != '#' && maze[x-1][y] != '#')){
//         dir = Right;
//         return dir;
//     }
//     else if(maze[x][y+1] == '#' && maze[x+1][y] == '#' && maze[x-1][y] != '#'){
//         dir = Left;
//         return dir;
//     }
            
// }

// int rightSelect(char maze[12][12], int loc[2], int dir){
//     int x = loc[0];
//     int y = loc[1];
//     printf("\n\nthis is rightselect!");
//     printLoc(loc);
//     if(maze[x][y+1] == '#' && maze[x+1][y] == '#' && maze[x][y-1] == '#'){
//         dir = Left;
//         return dir;
//        }
//     else if(maze[x][y+1] != '#' && maze[x+1][y] != '#' && maze[x][y-1] == '#'){
//                 return dir;
//             }
//     else if((maze[x][y+1] == '#' && maze[x+1][y] == '#' && maze[x][y-1] != '#') || (maze[x][y+1] != '#' && maze[x+1][y] == '#' && maze[x][y-1] != '#')){
//         dir = Down;
//         return dir;
//     }
//     else if(maze[x][y+1] != '#' && maze[x+1][y] == '#' && maze[x][y-1] == '#'){
//         dir = Up;
//         return dir;
//     }
            
// }

// int downSelect(char maze[12][12], int loc[2], int dir){
//     int x = loc[0];
//     int y = loc[1];
//     printf("\n\nthis is downselect!");
//     printLoc(loc);
//     if (maze[x][y-1] == '#' && maze[x+1][y] == '#' && maze[x-1][y] == '#'){
//         dir = Up;
//         return dir;
//     }
//     else if(maze[x][y-1] != '#' && maze[x+1][y] == '#' && maze[x-1][y] == '#'){
//         return dir;
//     }
//     else if((maze[x][y-1] == '#' && maze[x+1][y] == '#' && maze[x-1][y] != '#') || 
//             (maze[x][y-1] == '#' && maze[x+1][y] != '#' && maze[x-1][y] != '#')){
//         dir = Left;
//         return dir;
//     }
//     else if(maze[x][y-1] == '#' && maze[x+1][y] != '#' && maze[x-1][y] == '#'){
//         dir = Right;
//         return dir;
//     }
// }

// int leftSelect(char maze[12][12], int loc[2], int dir){
//     int x = loc[0];
//     int y = loc[1];
//     printf("\n\nthis is leftselect!");
//     printLoc(loc);
//     if (maze[x][y-1] == '#' && maze[x][y+1] == '#' && maze[x-1][y] == '#'){
//         dir = Right;
//         return dir;
//     }
//     else if(maze[x][y-1] != '#' && maze[x][y+1] == '#' && maze[x-1][y] == '#'){
//         dir = Down;
//         return dir;
//     }
//     else if(maze[x][y-1] == '#' && maze[x][y+1] == '#' && maze[x-1][y] != '#'){
//         return dir;
//     }
//     else if((maze[x][y-1] == '#' && maze[x][y+1] != '#' && maze[x-1][y] == '#') || (maze[x][y-1] == '#' && maze[x][y+1] != '#' && maze[x-1][y] != '#')){
//         dir = Up;
//         return dir;
//     }
// }



void move(char maze[12][12], int loc[], int dir){
    // printMaze(maze);
    switch(dir){
        case Up:
            loc[1] +=1;
            maze[loc[0]][loc[1]] = 'X';
            break;
        case Down:
            loc[1] -=1;
            maze[loc[0]][loc[1]] = 'X';
            break;
        case Right:
            loc[0] +=1;
            maze[loc[0]][loc[1]] = 'X';
            break;
        case Left:
            loc[0] -=1;
            maze[loc[0]][loc[1]] = 'X';
            break;
                                
    }
}

void printMaze(char maze[][12]){
    // printf("I ama  dog");
    for (int x = 0; x < 12; x++){
        for (int y = 0; y < 12; y++){
            printf("%c ", maze[x][y]);
        }
        puts("\n\n");
    }
}

void printLoc(int loc[]){
    int x = loc[0];
    int y = loc[1];

    printf("(%d,%d) as location\n", x,y);
}