#include <stdio.h>

int main(void){
    int remainder, powers2 = 2;
    int value1;
    printf("%8s \t %8s \t %8s \t %8s\n", "Decimal", "Binary", "Octal", "Hexadecimal");

    for (int i = 1; i <= 256; ++i){

        printf("%8d \t ", i);
        remainder = i;
            
        for (int k = 256; k >= 1; k /= 2){
            // printf("%d as k\t ", k);
            value1 = remainder / k;
            // printf("%d as reaminder \n", remainder);
            printf("%d", value1);
            // powers2 *= 2;
           remainder = remainder - value1 * k;
            // printf("%d", remainder);


        }
        
        printf("\t %8o", i);
        printf("\t %10X", i);    
        puts("");


    }
    return 0;
}