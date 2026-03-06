#include <stdio.h>

int main(void){
    for (int i = 0; i <= 127; ++i){
        printf("%c", (char) i);

        if ((i + 1) % 10 == 0){
            puts("");
        }
    }
}