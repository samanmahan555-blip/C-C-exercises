#include <stdio.h>
#include<math.h>
#include<stdlib.h>

int main(){
    int x = 0, y = 0;
    x = rand() % 13;
    y = rand() % 13;

    printf("%d %d\n", x, y);

    printf("%d", -5 % 4);
}