#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<math.h>


int flip(){
    

    int k;
    // srand(k);
    // printf("%d\n", rand());
    k = rand() % 2;
    // printf("%d", k);
    return k;
}

int main(){
    int m; // as the number of time for coin to be tossed: by the user
    int result, head = 0, tail = 0;

    puts("Enter the numbe rof times for the coin to be tossed:");
    scanf("%d", &m);

    for (m; m >= 1; --m){
        result = flip();
        if (result == 1){
            printf("%s\n", "Head");
            head++;
        }
        else{
            printf("%s\n", "tail");
            tail++;
        }


    }
    printf("%d number of heads \n %d number of tails", head, tail);

    return 0;
}