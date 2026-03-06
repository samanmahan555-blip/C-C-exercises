#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void printArray(char array[]);
int palindrome(char array[], int length, int i);
void printArray(char array[]);
int preprocess(char array[], int length);
void update(char array[], int k);

int main(){
    char array[21];
    int length;
    fgets(array, 21, stdin);
    // printArray(array);
    length = strlen(array);
    length = preprocess(array, length);
    printf("this is the length at the end %d\n", length);
    if(palindrome(array, length, 0)){
        printf("%s", "Yes");
    }
    else{printf("%s", "No");}

}


void printArray(char array[]){
    puts("this is the printing");
    for(int k = 0; k < 21; k++){
        printf("%c", array[k]);
    }
}

int preprocess(char array[], int length){
    int k = 0;
    int i = 0;
    while(array[k] != '\0'){
        if((array[k] < 'a' || array[k] > 'z') && array[k] != 10){
            update(array, k);
            length--;
            k--;
            i++;
        }
        printf("%d this is k\t%c this is array[%d]\n\n", k, array[k], k);
        k++;
    };
    // printArray(array);
    return k-1;
}

void update(char array[], int k){
    puts("we are in updates");
    while(array[k] != '\0'){
        array[k] = array[k+1];
        // printf("%c", array[k]);
        k++;
    }
    printArray(array);
    return;
}

int palindrome(char array[], int length, int i){
    if(i >= length){
        return 1;
    }
    else if(array[i] == array[length - i -1]){
        return palindrome(array, length, i+1);
    }
    else{
        return 0;
    }

}