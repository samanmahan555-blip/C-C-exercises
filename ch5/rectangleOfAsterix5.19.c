#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>


int getSide(){
    int side;
    puts("Enter an integer as the side:");
    scanf("%d", &side);
    return side;
}

int rectangle(int horiz, int vert, char m){
    for (int i = 1; i <= vert; i++){
        for(int k = 1; k <= horiz; ++k){
            printf("%c", m);
        }
        puts("");
    }
}

int main(){
    int horizontalSide, verticalSide;
    horizontalSide = getSide();
    verticalSide = getSide();
    // printf("%d", 13);
    // char c;
    while (getchar() != '\n');  // Clear any leftover characters
    // c = getchar();              
    char c = getchar();
    // scanf("%c", &c);
    rectangle(horizontalSide, verticalSide, c);
    return 0;
}

// take note that because I have used getSide() twice, there will be 2 new line characters in the input buffer