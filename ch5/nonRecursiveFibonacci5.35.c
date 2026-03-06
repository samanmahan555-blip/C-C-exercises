#include <stdio.h>

long long int fib(int n){
    long long int x = 0;
    long long int y = 1;
    long long int z = x + y;

    printf("%lld \t %lld \t %lld \t", x,y,z);

    for (int i = 4; i <= n; ++i){
        x = y;
        y = z;
        z = x + y;
        printf("% lld \t", z);
        
    }

    return z;
}

int getInt(){
    unsigned int a;
    printf("%s", "Enter your number: ");
    scanf("%u", &a);

        if (a < 1){

            printf("%s", "Enter your number: ");
            scanf("%u", &a);

        }

    while(getchar() != '\n');

    return a;
}

int main(){
    unsigned int n;
    n = getInt();

    fib(n);
    return 0;
}
