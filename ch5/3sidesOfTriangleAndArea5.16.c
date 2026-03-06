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

// double getMax(double x, double y, double z) {
//     double list[3] = {x,y,z};
//     double max = list[0];
//     for (int i = 0; i <= 2; i++){
//         if (list[i] > max){
//             max = list[i];
//         }
//     }
//     return max;
// }

int isTriangle(double x, double y, double z){
    if ( (x < y + z) && (y < z + x) && (z < x + y)){
        return 1;
    } 
    else{
        return 0;
    }
}

double area(double x, double y, double z){
    double p = (x + y + z)/2;
    double area;

    area = sqrt(p * (p - x) * (p - y) * (p - z));
    return area;
}

int main(){
    double side1, side2, side3;
    side1 =  getSide();
    side2 = getSide();
    side3 = getSide();

    if (isTriangle(side1, side2, side3) == 1){
        puts("This is a triangle! the area is:");
        printf("%.2lf", area(side1, side2, side3));
        return 0;
    }
    else{
        printf("%s", "this is not a triangle");
        return 1;
    }
}