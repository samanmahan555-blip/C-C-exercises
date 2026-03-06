// the numbers that are equal to the sum of raising each digit to the power of the number of digits of the number
// this program searchs for 3-digits armstrong numebrs

#include <stdio.h>



int main(void){
    int i = 100; // as the start of iteration
    int h; // as hundred
    int t; // as ten
    int o; // as one
    while (i < 1000){
        h = i / 100;
        t = (i - (h*100)) / 10;
        o = i % 10;
        if (o*o*o + t*t*t + h*h*h == i) {
            printf("\n%d as an armstrong number", i);
            i += 1;
        }
        i += 1;
    }
    printf("\n");

}