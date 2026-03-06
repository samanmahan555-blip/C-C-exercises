#include <stdio.h>


int isPerfect(long int x){
    long int sumDivisors = 0;
    
    for (long int i = 1; i < x; ++i){
        if (x % i == 0){
            sumDivisors += i;
        }
    }

    if (sumDivisors == x){
        return 1;
    }

    return 0;
}


void printDivisors(long int x){
    for (long int i = 1; i < x; ++i){
        if (x % i == 0){
            printf("%ld ", i);
        }
    }
}

int main(){

    for (long int i = 2; i <= 10000; ++i){
        if (isPerfect(i) == 1){
            printf("%ld \t", i);
            // printDivisors(i);
            puts("");
        }
    }

    return 0;
}