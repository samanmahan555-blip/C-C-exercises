#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int helper(int num, int divisor){
    if (divisor > 2) {
        return 1;
    }
    else if (num % divisor == 0){
        return 0;
    }
    else{
        helper(num, divisor - 1);
    }
}

void isPrime(int n){
    int ans, bound;
    bound = ceil(sqrt(n)); 
    ans = helper(n , bound);

    if (ans == 0){
        puts("The number is not prime");
    }
    else{
        puts("The number is prime");
    }
    return;
}

int main(){
    int n;
    printf("%s", "Enter a number to check primeness: ");
    scanf("%d", &n);

    isPrime(n);
    return 0;
}