#include <stdio.h>
#include <math.h>

int main(void){
    int x;
    printf("Enter some number x: ");
    scanf("%d", &x);
    int m = -5;
    printf("%f", ceil(m));

    printf("x is "); x > 10 ? printf("bigger than 10"): printf("smaller than 10");
}