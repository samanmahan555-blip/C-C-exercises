#include <stdio.h>

int quotient(int a, int b){
    int q = 0;
    if (a - b < 0) {
        return q;
    }
    else {
        
        q = 1 + quotient(a -b, b);
        return q;
    }
}

int remain(int a, int b){
    int r = 0;
    if ( a < b){
        r = a;
        return r;
    }
    else if (a - b < b) {
        r = a - b;
        return r;
    }
    else {
        
        remain(a - b, b);
        
    }
}

void separator(int x){
    int i = 4;
    int divisor = 10000;
    int digit;
    while (quotient(x , divisor) == 0){
        i -= 1;
        divisor /= 10;
    }
    // printf("%d as final i \t %d as divisor\n", i, divisor);
    for (int k = 0; k <= i; k++){
        // printf("%d as the quotient, %d as the remainder\n", quotient(x , divisor), remain(quotient(x , divisor), 10));
        digit = remain(quotient(x, divisor),  10); // but does it need a remain function application?
                                                   // the quotient will be always between 0 and 9 by our desing of descending
                                                   // divisor 
        divisor /= 10;
        printf("%d ", digit);
    }

    return;

}


int getNum(){
    int x;
    puts("give number");
    scanf("%d", &x);
    return x;
}

int main(){
    int a,b,q,r;

    a = getNum();
    b = getNum();

    q = quotient(a, b);
    r = remain(a,b);
    printf("%d quotient \t %d remain\n", q, r);
    separator(a);
    return 0;

}