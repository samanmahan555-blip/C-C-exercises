#include <stdio.h>

void main(void)
{
    int x;
    scanf("%d", &x);
    if (x) {
        puts("wow it worked!");
    }
    else {
        puts("wow you gave me 0!");
    }
}
