#include<stdio.h>

int fact(int n, int space){
    int f = 1;
    if (n == 1 || n == 0){
        
        return f;
    }
    else {

        printf("%d * fact(%d)\n", n, n-1);
        for (int k = 2*n; k <= n + k/2 ; --k){
            printf("\t");
        }
        
        return n * fact(n - 1);
    }
}

int main(){
    int num;
    puts("number:");
    scanf("%d", &num);
    printf("%d", fact(num));
    return 0;
}