#include <stdio.h>
#include <math.h>


int main(void){
    int binary; // the binary number entered
    int decimal = 0; // the decimal number to be produced
    int remainder; // the remainder of the binary number
    int dummy; 
    int powers10 = 10000;
    int powers2 = 16;

    printf("Enter a binary number with 5 digits or fewer: ");
    scanf("%d", &binary);

    while (binary > 11111){
        printf("Enter a binary number with 5 digits or fewer: ");
        scanf("%d", &binary);
    }

    while (powers10 >= 1){
        
        // printf("%d as dummy \t %d as binary \t %d as powers10 \t %d as powers2 \t %d as decimal\n\n", dummy, binary, powers10, powers2, decimal);
        dummy = binary / powers10;
        remainder = binary % powers10;
        
        decimal = decimal + dummy * powers2;

        powers10 /= 10;
        powers2 /= 2;

        binary = remainder;
        // printf("%d as dummy \t %d as binary \t %d as powers10 \t %d as powers2 \t %d as decimal\n\n", dummy, binary, powers10, powers2, decimal);
       
    }

    printf("%d as the decimal representation of the numebr", decimal);
    
}


// this is also a version from claude
/*************************************************************************************************************************
 *************************************************************************************************************************
 *************************************************************************************************************************
 *************************************************************************************************************************
 *************************************************************************************************************************
 *************************************************************************************************************************
 *************************************************************************************************************************
 *************************************************************************************************************************
 *************************************************************************************************************************
 *************************************************************************************************************************
 *************************************************************************************************************************
 */

#include <stdio.h>

int main() {
    int binary, decimal = 0, base = 1, digit;
    
    printf("Enter a binary number: ");
    scanf("%d", &binary);
    
    // Process digits from right to left using remainder and division
    while (binary > 0) {
        digit = binary % 10;        // Get rightmost digit
        decimal = decimal + digit * base;
        base = base * 2;            // Next power of 2
        binary = binary / 10;       // Remove rightmost digit
    }
    
    printf("The decimal equivalent is: %d\n", decimal);
    
    return 0;
}

/* Example walkthrough for binary 1101:
   Step 1: digit = 1, decimal = 0 + 1*1 = 1, base = 2, binary = 110
   Step 2: digit = 0, decimal = 1 + 0*2 = 1, base = 4, binary = 11  
   Step 3: digit = 1, decimal = 1 + 1*4 = 5, base = 8, binary = 1
   Step 4: digit = 1, decimal = 5 + 1*8 = 13, base = 16, binary = 0
   Result: 13 */