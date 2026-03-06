#include <stdio.h>


int main(void){
    int divisors; // it contains the number of divisors that a number has

    for (int i = 1; i <= 100; i += 1){

        divisors = 0;

        for (int k = 1; k <= i; k += 1){ // start of inner loop

            if (i % k == 0) { // start of if
                divisors += 1;
            } // end of it

        } // end of inner loop

        if (divisors == 2) {
            printf("%d \n", i);
        }
    }
    return 0;
}