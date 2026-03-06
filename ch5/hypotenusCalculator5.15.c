#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>

double getSide(){
    double side;

    puts("Enter a side:");
    scanf("%lf", &side);
    return side;
}

int main(void){
    double hyp;
    double sumOfSquares, side1, side2;
    side2 = getSide();
    side1 = getSide();
    sumOfSquares = (side1 * side1) + (side2 * side2);

    hyp = sqrt(sumOfSquares);
    printf("%.5lf", hyp);
}