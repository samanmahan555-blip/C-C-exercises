#include<stdio.h>
#include<stdlib.h>


int readSalesman(){
    unsigned int num;
    printf("%s", "Enter the code for salesman: ");
    scanf("%u", &num);
    

    return num;
}

int readProductCode(unsigned int salesman){
    unsigned int num;
    printf("%s%u%s", "Enter the prudoct number for salesman number ", salesman, ": ");
    scanf("%u", &num);

    return num;
}

int salesPerProduct(unsigned int salesman, unsigned int product){
    unsigned int sales;
    printf("%s%u%s%u%s","Enter the sales amount of product ", product, "from salesman ", salesman,": ");
    scanf("%u", sales);
    return sales;
}

int main(){
    int matrix[5][4] = {0};
    int salesman, product, sales;

    for (int i = 0; i < 5; ++i){
        
        product = i + 1;

        for (int k = 0; k < 4; ++k){
            salesman = k + 1;
            printf("%s%d%s%d%s","Enter the sales amount of product ", product, " from salesman ", salesman, " : $");
            scanf("%d", &sales);
            puts("");
            matrix[i][k] = sales;
        }
    }
    int sum = 0;
    int salesTotal[4] = {0};
    printf("%5s%5d%5d%5d%5d%10s","Salesman", 1,2,3,4, "total");
    puts("product");
    for (int row = 0; row < 5; ++row){ // outer loop for looping on the row of mat 

        printf("%-8d", row+1);
        sum = 0;

        for (int col = 0; col < 4; ++col){ // inner loop fpr looping on the columns of mat
            printf("%5d", matrix[row][col]);
            sum += matrix[row][col];
            salesTotal[col] += matrix[row][col];
        }
        printf("%10d", sum);
        puts("");
    }
    printf("%-8s", "total");
    for (int m = 0; m < 4; ++m){
        printf("%5d", salesTotal[m]);

    }
}