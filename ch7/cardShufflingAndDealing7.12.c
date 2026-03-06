#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SUITS 4
#define FACES 13
#define CARDS 52


void shuffle(unsigned int wDeck[][FACES]); // shuffling modifies deck
void deal(unsigned int wDeck[][FACES], const char *wFaces[],
        const char *wSuit[]); // dealing doesn't modify the arrays

void showTheHand(unsigned int hand[2][5], const char *wFace[], const char *wSuit[], unsigned int handFace[], unsigned int handSuits[]);
void pair(unsigned int hand[2][5], const char *wFace[], const char *wSuit[], unsigned int handFace[], unsigned int handSuits[]);
void straight(unsigned int hand[2][5], const char *wFace[], const char *wSuit[], unsigned int handFace[], unsigned int handSuits[]);
void flush(unsigned int hand[2][5], const char *wFace[], const char *wSuit[], unsigned int handFace[], unsigned int handSuits[]);
void fourOfAKind(unsigned int hand[2][5], const char *wFace[], const char *wSuit[], unsigned int handFace[], unsigned int handSuits[]);
void threeOfAKind(unsigned int hand[2][5], const char *wFace[], const char *wSuit[], unsigned int handFace[], unsigned int handSuits[]);


int main(void){
    // initialize deck array
    unsigned int deck[SUITS][FACES] = {0};

    srand(time(NULL)); //seed random number generator
    shuffle(deck);  // shuffle the deck

    // initialize the suit array
    const char *suit[SUITS] =
        {"Hearts", "Diamonds", "Clubs", "Spades"};

    // initialize face array
    const char *face[FACES] = 
        {"Ace", "Deuce", "Three","Four",
         "Five", "Six", "Seven", "Eight",
        "Nine", "Ten", "Jack", "Queen", "King"};

        deal(deck, face, suit);
}

void shuffle(unsigned int wDeck[][FACES]){

    // for each of the cards, choose slot of the deck randomly
    for (size_t card = 1; card <= CARDS; ++card){
        size_t row, col; // for row number and column number
        
        // choose new random location until unoccupied slot found
        do {
            row = rand() % SUITS;
            col = rand() % FACES;
        } while (wDeck[row][col] != 0);

        // place card number in chosen slot of the deck
        wDeck[row][col] = card;
    }
}


// printf("%5s of %-8s%c", wFace[col],
//                         wSuit[row],'\n');


// deal cards in deck
void deal(unsigned int wDeck[][FACES], const char *wFace[],
        const char *wSuit[])
{        
    int handFace1[FACES] = {0};
    int handSuit1[SUITS] = {0};
    unsigned int hand1[2][5] = {0};

    int handFace2[FACES] = {0};
    int handSuit2[SUITS] = {0};
    unsigned int hand2[2][5] = {0};
    // deal each of the cards
    for (size_t card = 1; card <= 5; ++card){
        
        for (size_t row = 0; row < SUITS; ++row){
        
            for (size_t col = 0; col < FACES; ++col){
        
                if (wDeck[row][col] == card) {
                    

                        hand1[0][card-1] = col;
                        hand1[1][card-1] = row;


                        handFace1[col]++;
                        handSuit1[row]++;
                }
            }
        }
    }
     for (size_t card = 6; card <= 10; ++card){
        
        for (size_t row = 0; row < SUITS; ++row){
        
            for (size_t col = 0; col < FACES; ++col){
        
                if (wDeck[row][col] == card) {
                    

                        hand2[0][card-1] = col;
                        hand2[1][card-1] = row;


                        handFace2[col]++;
                        handSuit2[row]++;
                }
            }
        }
    }
    showTheHand(hand, wFace, wSuit, handFace, handSuit);

    assess(hand, wFace, wSuit, handFace, handSuit);

    
}




void showTheHand(unsigned int hand[2][5], const char *wFace[], const char *wSuit[], unsigned int handFace[], unsigned int handSuits[]){
    for (int card = 0; card < 5; card++){
        
        printf("%8s of %5s\n", wFace[hand[0][card]], wSuit[hand[1][card]]);             
    }
}

void pair(unsigned int hand[2][5], const char *wFace[], const char *wSuit[], unsigned int handFace[], unsigned int handSuits[]){
    int counter = 0;
    for(int k = 0; k < FACES; k++){
        if (handFace[k] == 2){
            counter++;
        }
    }
    switch(counter){
        case(0):
            return; //no pair
        case(1):
            return; // pair
        case(2):
            return; // 2 pairs
    }
}


void towPairs(unsigned int hand[2][5], const char *wFace[], const char *wSuit[], unsigned int handFace[], unsigned int handSuits[]){
    int counter = 0;
    for(int k = 0; k < FACES; k++){
        if (handFace[k] == 2){
            counter++;
        }
    }
    if(counter == 2){
        return;
    }
}

void threeOfAKind(unsigned int hand[2][5], const char *wFace[], const char *wSuit[], unsigned int handFace[], unsigned int handSuits[]){
    int counter = 0;
    for (int k = 0; k < FACES; k++){
        if (handFace[k] == 3){
            return;
        }
    }
}


void fourOfAKind(unsigned int hand[2][5], const char *wFace[], const char *wSuit[], unsigned int handFace[], unsigned int handSuits[]){
    int counter = 0;
    for (int k = 0; k < FACES; k++){
        if (handFace[k] == 4){
            return;
        }
    }
}

void flush(unsigned int hand[2][5], const char *wFace[], const char *wSuit[], unsigned int handFace[], unsigned int handSuits[]){
    for(int k = 0; k < SUITS; k++){
        if (handSuits[k] == 5){
            return;
        }
    }
}

void straight(unsigned int hand[2][5], const char *wFace[], const char *wSuit[], unsigned int handFace[], unsigned int handSuits[]){
    int interval = 0;
    for (int k = 0; k < FACES; k++){
        if (handFace[k] == 1){
            interval++;
        }
        else{
            interval = 0;
        }
    }

    if (interval == 5){
        return;
    }
}

