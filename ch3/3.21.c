#include <stdio.h>

int main(void){
    int i = 1, k = 1;
    int sum1 = 0, sum2 = 0;

    printf("%d\n\n", i);

    while (i < 11 && k < 11) {
        
        printf("%d as i\n%d as k\n\n", i, k);
        sum1 =  ((++i) * (++i));
        sum2 =  ((k++) * (k++));
        printf("%d sum1 with %d i\n%d sum2 with %d k\n\n", sum1, i , sum2 , k);
    } 

    printf("%d as sum1 and %d as sum2\n\n", sum1, sum2);
    return 0;
}