#include <stdio.h>

double calculateCharges (int hours);

int main(void){
    int hours1, hours2, hours3;
    // int sumHours = 0;
    // double sumEarning = 0;
    double earn1, earn2, earn3;

    puts("Enter the hours of 3 cars:");
    scanf("%d %d %d", &hours1, &hours2, &hours3);

    earn1 = calculateCharges(hours1);
    earn2 = calculateCharges(hours2);
    earn3 = calculateCharges(hours3);
    

    printf("%s %15s %15s\n", "Car", "Hours", "Charge");

    printf("%d %15d %16.2lf\n", 1, hours1, earn1);
    printf("%d %15d %16.2lf\n", 2, hours2, earn2);
    printf("%d %15d %16.2lf\n", 3, hours3, earn3);
    printf("%s %11d %16.2lf\n", "TOTAL", hours1 + hours2 + hours3, earn1 + earn2 + earn3 );

    
    return 0;
}

double calculateCharges(int hours){
    double charges = 0;
    double tax = 0;
    tax =  hours * 0.5;

    if (hours < 24){
        if (hours > 8){
            
            charges = 25 + ((hours - 8) * 5) + tax;
        }
        else {
            charges = 25 + tax;
        }
    
    } 
    else {
        charges = ((hours / 24) + 1) * 50 + tax;
    }

    return charges;
}

