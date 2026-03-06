#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int checkDuplicate(int array[], int random, int k);
int addToArray(int array[], int random);
void printArray(int array[], size_t index);

int main(){
    int array[20] ={0};
    int index;
    srand(time(NULL));

    for(int k = 0; k < 20; k++){
        int random = (rand() % 20) + 1;
        if (checkDuplicate(array, random, k)){
            index = addToArray(array, random);
        }
    }
    printArray(array, index);
}

int checkDuplicate(int array[], int random, int k){
    for(int i = 0; i <= k; i++){
        if (array[i] == random){
            return 0;
        }
    }
    return 1;
}

int addToArray(int array[], int random){
    int i = 0;
    while (array[i] != 0){
        i++;
    }
    array[i] = random;
    return i;
}

void printArray(int array[], size_t index){
    puts("This is the list of numbers: ");
    for (int k = 0; k <= index; k++){
        printf("%d  ", array[k]);
    }

    return;
}

