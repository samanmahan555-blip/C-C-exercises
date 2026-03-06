#include <stdio.h>

void updateArray(int array[], size_t size, size_t index);
void printPrimes(int array[], size_t size);
void initializeArray(int array[], size_t size);
void printPrimes(int array[], size_t size);


int main(){
    int array[1000] ={0};
    initializeArray(array, 1000);
    for(int k = 2; k <= 1000; k++){
        updateArray(array, 1000, k);
    }
    printPrimes(array, 1000);
}


void updateArray(int array[], size_t size, size_t index){
    if (array[index] == 1){
        int multiple  = 2*index;
        while(multiple < size){
            array[multiple] = 0;
            multiple += index;
        }
    }
}

void printPrimes(int array[], size_t size){
    for(int k = 2; k < size; k++){
        if (array[k] == 1){
            printf("%d ", k);
        }
    }
    return;
}


void initializeArray(int array[], size_t size){
    for (int k = 2; k < size; k++){
        array[k] = 1;
    }
    return;
}

