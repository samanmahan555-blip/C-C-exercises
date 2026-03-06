#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>

int main(void){
    
    srand(time(NULL));
    int x;
    

    for (int i = 0; i <= 1000; ++i){
        printf("%d \t", x = 1 + rand()%6);
        if (i % 10 == 0) puts("");
    }
    puts("\n");
    
    for (int i = 0; i <= 1000; ++i){
        printf("%d \t", x = 101 + rand()%900);
        if (i % 10 == 0) puts("");
    }
    puts("\n");

    for (int i = 0; i <= 1000; ++i){
        printf("%d \t", x = rand()%20);
        if (i % 10 == 0) puts("");
    }
    puts("\n");

    for (int i = 0; i <= 1000; ++i){
        printf("%d \t", x = 1000 + rand()%1223);
        if (i % 10 == 0) puts("");
    }
    puts("\n");

    
    for (int i = 0; i <= 1000; ++i){
        printf("%d \t", x = -1 + rand()%3);
        
        if (i % 10 == 0) puts("");
    }
    puts("\n");

    
    for (int i = 0; i <= 1000; ++i){
        printf("%d \t", x = -3 + rand()%15);
        if (x <= -1){
            puts("here it is");
        }
        if (i % 10 == 0) puts("");
    }
    puts("\n");
    return 0;
}