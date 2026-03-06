#include <stdio.h>


int max(int x, int y) {
    return (x > y) ? x : y;
}

int LCM(int x, int y){
    for (int i = max(x , y); i <= x * y; ++i){
        if (i % x == 0 && i % y == 0){
            return i;
        }
    }
}

/*another implementation
    int LCM(int x, int y){
        for (int i = 1; i < min(x,y); i++){
            if ((x * i) % y == 0){
                return x * i
            }
        
        }
    
    }



*/

int main(){
    int x, y;

    puts("give me 2 numbers");
    scanf("%d %d", &x ,&y);
    printf("%d", LCM(x,y));
    return 0;
}
