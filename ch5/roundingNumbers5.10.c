#include <stdio.h>
#include <math.h>


int roundToNearest(double);

int main(void){
    double num; // number to be rounded
    // int numR; // the rounded number

    for (int i = 0; i <= 10; i++){
        puts("enter a number to be rounded:");
        scanf("%lf", &num);
        printf("The number \t Rounded\n%-18.2lf %d\n\n", num, roundToNearest(num));
    }
    return 0;
}


int roundToNearest(double x){
    int y;
    y = ceil(x - 0.5);
    return y;
}