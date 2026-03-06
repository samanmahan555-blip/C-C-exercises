#include<stdio.h>
#include<stdlib.h>
#include<time.h>

#define SUITS 4
#define FACES 13
#define CARDS 52

void printDeck(int deck[][FACES]);
void shuffle(int deck[][FACES]);

int main(void){
    int deck [SUITS][FACES] = {0};
    unsigned int counter = 1;
    for (int row = 0; row < SUITS; row++){
        for (int col = 0; col < FACES; col++){
            deck[row][col] = counter;
            counter++;
        }
    }
    srand(time(NULL));
    printDeck(deck);

    shuffle(deck);
    puts("\n");
    printDeck(deck);
}

void printDeck(int deck[][FACES]){
    printf(" ");
    for (int i = 0; i < FACES; i++){
        printf("%5d", i+1);
    }
    puts("");
    for (int row = 0; row < SUITS; row++){
        printf("%d", row+1);
        for (int col = 0; col < FACES; col++){
            printf("%5d", deck[row][col]);
        }
        puts("");
    }
}

void shuffle(int deck[][FACES]){
    for (int row = 0; row < SUITS; row++){
        for (int col = 0; col < FACES; col++){
            int randomRow =  rand() % 4;
            int randomCol =  rand() % 13;
            int holder = deck[row][col];
            deck[row][col] = deck[randomRow][randomCol];
            deck[randomRow][randomCol] = holder;
        }
    }
}