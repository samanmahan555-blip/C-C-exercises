#include <stdio.h>

double toYen(int dollar){
    double yen;
    yen = (double) dollar * 118.87;
    return yen; 
}

double toEuro(int dollar){
    double euro;
    euro = (double) dollar * 0.92;
    return euro;
}

int getDollar(){
    int dollar;
    printf("%s", "Enter the amount of dollars: ");
    scanf("%d", &dollar);
    return dollar;
}

int main(){
    int dollar;
    // dollar = getDollar();

    printf("%-15s %-15s %-15s\n", "Dollar", "Yen", "Euro");

    for (dollar = 100; dollar <= 1000; dollar += 100){
        printf("%-15d %-15.2lf %-15.2lf\n", dollar, toYen(dollar), toEuro(dollar));
    }

    return 0;

}