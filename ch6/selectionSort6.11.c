#include <stdio.h>
#define SIZE 10

void getArray(int a[], size_t size){
    for (size_t k = 0; k < size; ++k){
        printf("%s%d%s", "Enter the ", k, " Element: ");
        scanf("%d", &a[k]);
    }
}

void printArray(int a[], size_t size){
    for (size_t k = 0; k < size; ++k){
        printf("%d ", a[k]);
    }
}

void selectionSort(int a[], size_t size){
    int lowest, holder, lowestIndex;
    for (size_t i = 0; i < size; ++i){
        lowest = a[i];
        for (size_t k = i; k < size; ++k){
            if (a[k] < lowest){
                lowest = a[k];
                lowestIndex = k;
            }
        }

        holder = a[i];
        a[i] = lowest;
        a[lowestIndex] = holder;


    }
}

int main(){
    int array[SIZE];
    getArray(array, SIZE);
    selectionSort(array, SIZE);
    printArray(array, SIZE);
    return 0;
}