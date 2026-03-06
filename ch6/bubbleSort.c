#include <stdio.h>
#define SIZE 10

int main(){
    int array[SIZE] = {0}; // defines the array

    // a for loop to construct the array
    for (size_t i = 0; i < SIZE; ++i){
        printf("Enter the element number %d of the list: ", i);
        scanf("%d", &array[i]);
        while (getchar() != '\n');
    }

    // printing the array
    printf("%s", "The array is: ");
    for (int i = 0; i < SIZE; ++i){
        printf("%d ", array[i]);
    }

    // outer loop, to go for the number of scans acroos the array
    for (size_t i = 1; i < SIZE; ++i){ 

        // inner loop, to compare bubble wise
        for (size_t k = 0; k < SIZE - i; ++k){
            
            if (array[k] > array[k + 1]){
                int hold = array[k];
                array[k] = array[k + 1];
                array[k + 1] = hold;
            }
            

        }
    }

    
    // printing the  ordered array
    printf("%s", "The ordered array is: ");
    for (int i = 0; i < SIZE; ++i){
        printf("%d ", array[i]);
    }

    return 0;

}