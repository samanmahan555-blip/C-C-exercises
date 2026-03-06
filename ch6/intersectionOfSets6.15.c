#include <stdio.h>
#define SIZE1 5
#define SIZE2 3


void printArray(int array[], size_t size){
    for (int i = 0; i < size; ++i){
        printf("%d\t", array[i]);
    }
    puts("this was an array");
}

void getArray(int a[], size_t size){
    for (size_t k = 0; k < size; ++k){
        printf("%s%d%s", "Enter the ", k, " Element: ");
        scanf("%d", &a[k]);
    }
}


int makeSet(int set[], int array[], size_t size){
    int occurence = 0;
    int shift = 0;

    for (size_t i = 0; i < size; ++i){

        for (size_t k = i + 1; k < size - shift; ++k){

            if (array[i] == array[k]){

                shift += 1;
                for (size_t n = k; n < size - 1; ++n){
                    array[n] = array[n+1];
                }
                --k;
            }
        }
    }

    for (int j = 0; j < size - shift; ++j){
        set[j] = array[j];
    }
    // printArray(array, size - shift);
    return size - shift;
}


void intersection(int array1[], int array2[], size_t size1, size_t size2){

    for (size_t i = 0; i < size1; ++i){

        for (size_t j = 0; j < size2; ++j){

            if (array1[i] == array2[j]){
                printf("%d\t", array1[i]);
            }
        }
    }
}




int main(){
    int array1[SIZE1];
    int array2[SIZE2];

    int sizeArray1;
    int sizeArray2;

    int setArray1[SIZE1] = {0};
    int setArray2[SIZE2] = {0};

    getArray(array1, SIZE1);
    getArray(array2, SIZE2);

    sizeArray1 = makeSet(setArray1, array1, SIZE1);
    sizeArray2 = makeSet(setArray2, array2, SIZE2);

    // printArray(setArray1, sizeArray1);
    // printArray(setArray2, sizeArray2);

    intersection(setArray1, setArray2, sizeArray1, sizeArray2);
}