#include <stdio.h>

int main (void){
    int top; // the last number that we want to use
    int sum;
    int squares; 
    int cubes;

    printf("how many numbers you want to calculate: ");
    scanf("%d", &top);


    printf("\n%7s \t %7s \t %7s \t %7s\n", "number", "sum" , "square", "cube");

    for (int i = 1; i <= top; i += 1){

        sum = 0;
        squares = 0;
        cubes = 0;

        
        for (int k = 1; k <= i; k += 1){
            sum += k;
            squares += k * k;
            cubes += k * k * k;
        }

        printf("%7d \t %7d \t %7d \t %7d\n", i, sum, squares, cubes);
    }

    return 0;
}