#include <stdio.h>

int getInt(){
    unsigned int a;
    printf("%s", "Enter your exponent number: ");
    scanf("%u", &a);

        if (a < 1){

            printf("%s", "Enter your exponent number: ");
            scanf("%u", &a);

        }

    while(getchar() != '\n');

    return a;
}

double getDouble(){
    
    double a;
    printf("%s", "Enter your base number: ");
    scanf("%lf", &a);
    while(getchar() != '\n');
    return a;
}

double recursiveExp(double a, int b){
    if (b == 1){
        return a;
    }

    else {
        return a * recursiveExp(a, b - 1);
    }
}

int main(){
    int exponent;
    double base;
    double result;
    
    exponent = getInt();
    base = getDouble();

    result = recursiveExp(base , exponent);
    printf("%lf", result);

    return 0;

}
