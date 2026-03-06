#include <stdio.h>

int main(void){
    int sum = 0;

    for (int i = 1; i <= 100; i += 1){
        if (i % 7 == 0) {
            sum += i;
        }
        // printf("%d\n", sum);
    }

    printf("The sum is %d", sum);
    return 0;
}