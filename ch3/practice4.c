#include<stdio.h>
int main(void) {
    double salary = 10000;
    
    for (int year = 1; year <= 10; ++year) {
        salary += salary * 0.05;
    
    printf("%4u%21.2f\n", year, salary);
    }   
}