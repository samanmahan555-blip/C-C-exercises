#include <stdio.h>

int main(void){

    // first shape
    printf("%s\n", "(A)");
    for (int i = 1; i <= 10; i += 1){

        for (int k = 1; k <= i; k += 1){
            printf("%s", "*");
        }
        puts("");
    }

    // second shape

    printf("\n%s\n", "(B)");
    for (int i = 10; i >= 1; --i ){
        
        for (int k = 1; k <= i; ++k){
            printf("%s", "*");
        }
        puts("");
    }

    printf("\n%s\n", "(C)");
    for (int i = 10; i >= 1; --i){

        for (int z = 10; z >= i; --z){
            printf("%s", " ");
        }

        for (int k = 1; k <= i; ++k){
            printf("%s", "*");
        }
        
    puts("");
    }

    printf("%s\n", "(D)");
    for (int i = 1; i <= 10; ++i){

        for (int k = 10; k >= i; --k){
            printf("%s", " ");
        }
        for (int z = 1; z <= i; ++z){
            printf("%s", "*");
        }
        puts("");
    }

}