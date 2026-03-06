#include <stdio.h>
#define SIZE 9

int getSales();
int commission(int sales);
void count(int, int a[], size_t);
void printArray(int a[], size_t);

int main(){
    int bins[SIZE] = {0}; // initializing the list of counters
    int sales, commis; // the temporary variable that holds sales of each salesman 
    while (1){
        sales = getSales();
        if (sales == -1) break;

        commis = commission(sales);

        count(commis ,bins, SIZE);

    }

    printArray(bins, SIZE);
    return 0;

}

int getSales(){
    int sales;
    printf("%s", "Enter the gross sales of the salesman (-1 to terminate): $ ");
    scanf("%d", &sales);
    return sales;
}

int commission(int sales){
    int commission;
    commission = 0.09 * sales;
    // printf("%d", commission);
    return commission;
}

void count(int commission, int a[], size_t size){
    int result;
    result = commission / 100;
    // printf("%d as result\n %d as commission", result, commission);
    if (result < SIZE - 2){
        ++a[result];
    }
    else{
        ++a[SIZE - 1];
    }
}


void printArray(int array[], size_t size){
    for (size_t i = 0; i < size; ++i){
        printf("%d-%d%s%d", 200 + 100*i, 299 + 100*i,"$ :", array[i]);
        puts("");
    }
}