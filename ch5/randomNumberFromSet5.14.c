#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<math.h>

int main(void){
    srand(time(NULL));
    int x;
    for (int i = 0; i <= 100; ++i){
        printf("%d \t", x = 3 + 3 * (rand()%11));
        if (i % 5 == 0) puts("");
    }
    
    for (int i = 0; i <= 100; ++i){
        printf("%d \t", x = 3 + 2 * (rand()%10));
        if (i % 5 == 0) puts("");
    }
    
    for (int i = 0; i <= 100; ++i){
        printf("%d \t", x = 3 + 5 * (rand()%7));
        if (i % 5 == 0) puts("");
    }
    return 0;
}