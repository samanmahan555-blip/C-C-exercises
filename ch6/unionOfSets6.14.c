#include <stdio.h>
#define SIZE1 4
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

void concat(int set[], int array1[], int array2[], size_t size1, size_t size2){
    
    for (size_t k = 0; k < size1; ++k){
        set[k] = array1[k];
    }

    for (size_t k = 0; k < size2; ++k){
        set[size1 + k] = array2[k];
    }

    printArray(set, size1 + size2);
}


void makeSet(int set[], int array[], size_t size){
    int occurence;
    // set[0] = array[0];
    int shift = 0;

    // printArray(set, size);
    // printArray(array, size);

    for (size_t k = 0; k < size; ++k){

        for (size_t m = k+1; m < size - shift; ++m){

            printf("%d as array[%d] k\t %d as array[%d] m\n", array[k], k, array[m], m);

            if (array[k] == array[m]){
                // printf("%d as array[%d]\n", array[k], k);
                puts("we are in a shift!");
                // printf("%d array[%d] causes the shifting\n", array[m], m);
                shift += 1;
                for (size_t n = m; n < size-1; ++n){
                    array[n] = array[n+1];
                    printf("%d this is n\n",n);
                }
                --m;
                
                printArray(array, size);
            }
        }
        

        
            printArray(array, size);
        // printf("%d", shift);

    }

    for (size_t k = 0; k < size - shift; ++k){
        set[k] = array[k];
        printf("%d\t", set[k]);
    }
    


}

int main(){
    int array1[SIZE1];
    int array2[SIZE2];
    int setInitial[SIZE1 + SIZE2];
    int setFinal[SIZE1 + SIZE2]={0};

    getArray(array1, SIZE1);
    getArray(array2, SIZE2);

    concat(setInitial, array1, array2, SIZE1, SIZE2);
    makeSet(setFinal, setInitial, SIZE1 + SIZE2);

    

}