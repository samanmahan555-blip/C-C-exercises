#include <stdio.h>
#include <math.h>

int roundInt(double);
double roundToTenth(double);
double roundToHundreds(double);
double roundToThousands (double);

int main(void){
    double num;

    for (int i = 0; i<= 3; ++i){
        puts("give a number:");
        scanf("%lf", &num);

        printf("%-15s %-15s %-15s %-15s %-15s\n", "Number", "Round Int", "Round 10th", "Round 100th", "Round 1000th");

        printf("%-15.5lf %-15d %-15.5lf %-15.5lf %-15.5lf", num, roundInt(num), roundToTenth(num), roundToHundreds(num), roundToThousands(num));


    }   

    return 0;
}


int roundInt(double x){
    x = floor(x + 0.5);
    return (int) x;
}


double roundToTenth(double x){
    x = floor(x *10 + 0.5)/10;
    return x;

}

double roundToHundreds(double x){
    x = floor(x * 100 + 0.5)/100;
    return x;
}
double roundToThousands (double x){
    x = floor(x * 1000 + 0.5)/1000;
    return x;
}