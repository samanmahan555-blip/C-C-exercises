#include <stdio.h>

int main(){
    int A[4] = {0};
    int x;
    int *ptr = &x;
    // printf("%d is the address in A\n", A);
    // printf("%p is the address of A\n", &A);
    // printf("%p is the address of A\n", &A[0]);
    // printf("%d is the address of x\n", x);
    // printf("%p is the address of x\n", &x);
    // printf("%d is the size of A\n", sizeof(A));
    // printf("%d is the size of an address",sizeof(ptr));
    puts("");
    const char *suits[4] = 
        {"Hearts", "Diamond", "Clubs", "Spades"};

    for (int k = 0; k < 4; k++){
        int i = 1;
        char c = *suits[k];
        while (c != '\0'){
            printf("%c", c);
            c = *(suits[k]+i);
            i++;
        }
        puts("");
    }

}