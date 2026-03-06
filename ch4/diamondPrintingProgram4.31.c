#include <stdio.h>

int main(void){
    int input; // half of diameter of the diamond

    puts("Enter an input: ");
    scanf("%d", &input);

    for (int i = 0; i <= input; i += 1){

        for (int k = 1; k <= 2 * input -i ; ++k){
            printf("%c", ' ');
        }
        for (int k = 1; k <= 2*i + 1; ++k){
            printf("%c", '*');
        }
        
        for (int k = 1; k <= ( input - i ) /2; ++k){
            printf("%c", ' ');
        }
        puts("\n");
    }

    
    for (int i = input-1; i >= 0; i -= 1){

        for (int k = 1; k <= 2 * input -i ; ++k){
            printf("%c", ' ');
        }
        for (int k = 1; k <= 2*i + 1; ++k){
            printf("%c", '*');
        }
        
        for (int k = 1; k <= ( input - i ) /2; ++k){
            printf("%c", ' ');
        }
        puts("\n");
    }

}