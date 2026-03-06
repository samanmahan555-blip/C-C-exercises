#include <stdio.h>

int main(void){
    int i = 1; // as the counter
    int A = 1; // as the second counter
    int A3, A6, A9; // as the columns 
    int s; // as squared
    int c; // as cubed
    int q; // as quadrupled (!)




    puts("N \t N2 \t N3 \t N4\n");
        
    
    while (i <= 10){
        s = i * i;
        c = i * i * i;
        q = i * i * i * i;

        printf("%d \t %d \t %d \t %d \n", i, s, c, q);

        i += 1;
    }


    puts("\n\nA \t A + 3 \t A + 6 \t A + 9 \n");
    while (A <= 5) { // rationale is a bit stupid
        A3 = (7 * A) + 3;
        A6 = A3 + 3;
        A9 = 63 * A;

        printf("%d \t %d \t %d \t %d \n", 7 * A, A3, A6, A9);

        A += 1;
    }
    

    return 0;


}