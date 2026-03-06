#include <stdio.h>

int primeChecker(int);
int min(int, int);
int relativePrime(int, int);
int main(void){
    int ratio1, ratio2 , ratio3;
    int x, checker;
    // x = (primeChecker(15) || primeChecker(12) || primeChecker(9));
    // printf("%d is the x\n\n", x);
    for (int i = 1; i <= 10000; ++i ){
        // printf("%d\n", i);
        for (int k = 1; k <= i; ++k){
            // printf("%d %d\n", i, k);
            for (int j = 1; j <= k; ++j){
                ratio1 = relativePrime(i,j);
                ratio2 = relativePrime(i,k);
                ratio3 = relativePrime(k,j);
                checker = (ratio1 || ratio2 || ratio3);
                if ((i * i * i == (k * k * k) + (j * j * j))) {
                    printf("%d %d %d\n", i , k ,j);
                }
            }
        }
    }
}

int primeChecker(int num){
    for (int i = 2; i < num; ++i){
        if (num % i == 0){
            return 0;
        }
        // ++i;
    }
    return 1;
}

int relativePrime(int num1, int num2){
    int minimum;
    minimum = min(num1, num2);
    for (int i = 2; i < minimum; i++){
        if (num1 % i == 0 && num2 % i == 0){
            return 0;
        }
    }
    return 1;
}

int min(int num1, int num2){
    int min;
    if (num1 > num2){
        min = num1;
    }
    else{
        min = num2;
    }

    return min;
}