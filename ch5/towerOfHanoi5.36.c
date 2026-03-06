#include<stdio.h>

void hanoi(int num, int initial, int temporary, int destination){
    // initial = 1;
    // temporary = 2;
    // destination = 3;
    

    if (num == 1){
        printf("%d -> %d\n", initial, destination);
    }

    else{
        hanoi(num - 1, initial, destination, temporary);
        printf("%d -> %d\n", initial, destination);
        hanoi(num -1, temporary, initial, destination);
    }
}

int main(){
    int n, a, b , c;
    scanf("%d", &n);
    scanf("%d", &a);
    scanf("%d", &b);
    scanf("%d", &c);
    while (getchar() != '\n');
    hanoi(n, a, b, c);
    return 0;
}