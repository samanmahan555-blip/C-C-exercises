#include <stdio.h>

int main(void){
    int n; // the order of estimation from the series
    int k; // the kth odd number
    float term; // each term added to estimate
    float estimate = 0;
    int alternate = 1;

    for (n = 1; n <= 1111295; ++n){

        estimate = 0;
        alternate = 1;
        for (int i = 0; i <= n; ++i){
            k = (2 * i) + 1;
            term = ((float) alternate * 4) / ((float) k);
            alternate *= -1; 
            estimate += term;
            // printf("%f as term \t %d as k \t %d as alternate\n", term, k, alternate);


        }

        // puts("\n\n");

    printf("%d th attempt as\t %f\n",n, estimate);

}
    

    
}