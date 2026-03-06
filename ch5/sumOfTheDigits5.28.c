#include<stdio.h>
#include<math.h>

int sumDigits(int x){
    int i = 1;
    int sum = 0;
    int digit;

    while (x / i > 10){
        i *= 10;
    }

    // printf("%d as i\n", i);

    for (int k = 1; k <= i ; k = k){
        digit = (x / i) % 10;
        sum += digit;
        // printf("%d as digit \t %d as i \t %d as k\n", digit, i, k);
        i /= 10;
        // printf("%d\t", i);

    }

    // printf("%d\t", sum);
    return sum;
}


int getNum(){
    int x;
    puts("give number");
    scanf("%d", &x);
    while (getchar() != '\n');
    return x;
}

int main(){
    int a;
    a = getNum();
    printf("%d", sumDigits(a));
    return 0;
}