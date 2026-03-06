#include <stdio.h>
#define SIZE 10


int linearSearch(int array[], int key, int size);
int getInput();
void getArray(int array[], int size);

int main(){
    int array[SIZE] ={0};
    getArray(array, SIZE);

    int key;
    key = getInput();
    int result =linearSearch(array, key, SIZE);
    if( result == -1){
        puts("there is no such key");
    }
    else{
        printf("it is in the index%d\n", result);
    }
}

void getArray(int array[], int size){
    for (int k = 0; k < size; k++){
        printf("enter the %d th value of the list: ", k+1);
        scanf("%d", &array[k]);
        // puts("this is the loop");
        puts("");
        // while(getchar() != '\n');
    }
}

int getInput(){
    int key;
    printf("%s", "Enter the key that you want to search: ");
    scanf("%d", &key);
    puts("");
    return key;
}

int linearSearch(int array[], int key, int size){
    if(size < 0){
        return -1;
    }
    else if(array[size -1] == key){
        return size;
    }
    else{
        return linearSearch(array, key, size -1);
    }
}