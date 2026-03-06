#include <stdio.h>

int main(void){

    double fahrenheit; 

    printf("%7s \t %12s\n", "Celcius", "Fahrenheit");
    
    for (int celcius = 30; celcius <= 50; celcius += 1 ){
        fahrenheit =  (9 * celcius) / 5 + 32;
        printf("%7d \t %12.2f\n", celcius, fahrenheit);
    }
}