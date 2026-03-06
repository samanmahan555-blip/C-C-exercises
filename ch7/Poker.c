#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SUITS 4
#define FACES 13
#define CARDS 52


void shuffle(unsigned int wDeck[][FACES]);
void printCardByNumber(unsigned int cardNum, const char *wFace[],
const char *wSuit[]);
unsigned int getFace(unsigned int cardNum);
unsigned int getSuit(unsigned int cardNum);
void dealHand(unsigned int wDeck[][FACES], unsigned int hand[],
size_t handSize);
void dealHandFrom(unsigned int wDeck[][FACES], unsigned int hand[], 
size_t handSize, size_t startCard);
void countFaces(unsigned int hand[], size_t handSize,
unsigned int faceCounts[]);
int hasPair(unsigned int hand[], size_t handSize);
int getTwoPairsValues(unsigned int hand[], size_t handSize,
int pairValues[2]);
int hasTwoPairs(unsigned int hand[], size_t handSize);
int hasThreeOfKind(unsigned int hand[], size_t handSize);
int hasFourOfKind(unsigned int hand[], size_t handSize);
int hasFlush(unsigned int hand[], size_t handSize);
int hasStraight(unsigned int hand[], size_t handSize);
int getHighCard(unsigned int hand[], size_t handSize);
void evaluateHand(unsigned int hand[], size_t handSize
, const char *wFace[]);
int rankHand(unsigned int hand[], size_t handSize);
int compareHands(unsigned int hand1[], unsigned int hand2[],
size_t handSize);

int main(void){

    // Define suits and face names locally in main

    const char *suit[SUITS] = {
        "Hearts", "Diamonds", "Clubs", "Spades"
    };
    const char *face[FACES] = {
        "Ace", "Two", "Three", "Four", "Five", "Six",
        "Seven", "Eight", "Nine", "Ten", "Jack", 
        "Queen", "King"
    };

    unsigned int deck[SUITS][FACES] = {0};
    unsigned int hand1[5], hand2[5];
    unsigned int faceCounts[FACES];

    srand(time(NULL));
    shuffle(deck);

    dealHandFrom(deck, hand1, 5, 1);
    dealHandFrom(deck, hand2, 5, 6);

    evaluateHand(hand1, 5, face);
    evaluateHand(hand2, 5, face);

        printf("=== Player 1's hand ===\n");
    for (size_t i = 0; i < 5; i++) {
        printf("%zu: ", i + 1);
        printCardByNumber(hand1[i], face, suit);
        printf("\n");
    }
    // evaluateHand(hand1, 5, face);
    
    // Display Player 2's hand
    printf("\n=== Player 2's hand ===\n");
    for (size_t i = 0; i < 5; i++) {
        printf("%zu: ", i + 1);
        printCardByNumber(hand2[i], face, suit);
        printf("\n");
    }


    printf("\n========== RESULT ==========\n");
    int result = compareHands(hand1, hand2, 5);
    
    if (result == 1) {
        printf("🏆 Player 1 wins!\n");
    } else if (result == -1) {
        printf("🏆 Player 2 wins!\n");
    } else {
        printf("🤝 It's a tie!\n");
    }
    printf("============================\n");


    return 0;
}

void shuffle(unsigned int wDeck[][FACES]){
    // for each card (1-52), place it in a random empty slot
    for (size_t card = 1; card <= CARDS; card++){
        size_t row, col;

        // Keep trying random locations until we find an empty slot

        do {
            row = rand() % SUITS;
            col = rand() % FACES;
        } while (wDeck[row][col] != 0);
    
    // Place card number in the cosen slot
    wDeck[row][col] =  card;
    
    }

}

unsigned int getSuit(unsigned int cardNum){
    return (cardNum - 1) / FACES;
}

unsigned int getFace(unsigned int cardNum){
    return (cardNum-1) % FACES;
}

void printCardByNumber(unsigned int cardNum, const char *wFace[],
const char *wSuit[]){

    printf("%5s of %-8s", wFace[getFace(cardNum)], wSuit[getSuit(cardNum)]);
}

void dealHand(unsigned int wDeck[][FACES], unsigned int hand[],
size_t handSize){
    size_t cardsDealt = 0;

        
        for(size_t row = 0; row < SUITS && cardsDealt < handSize; ++row){
            for (size_t col = 0; col < FACES && cardsDealt < handSize; ++col){
                if (wDeck[row][col] != 0){
                    hand[cardsDealt] = wDeck[row][col];
                    cardsDealt++;
                }
            }
        }
}

void countFaces(unsigned int hand[], size_t handSize,
unsigned int faceCounts[]){
    // Initialize all counts to 0

    for (size_t i = 0; i < FACES; i++){
        faceCounts[i] = 0;
    }

    // Count each face in the hand
    for (size_t i = 0; i < handSize; i++){
        unsigned int faceIndex = getFace(hand[i]);
        faceCounts[faceIndex]++;
    }
}

int hasPair(unsigned int hand[], size_t handSize){
    unsigned int faceCounts[FACES];
    countFaces(hand, handSize, faceCounts);

    for (size_t i = 0; i < FACES; i++){
        if (faceCounts[i] == 2){
            return i;
        }
    }

    return -1;
}


int getTwoPairsValues(unsigned int hand[], size_t handSize,
int pairValues[2]){

    unsigned int faceCounts[FACES];
    countFaces(hand, handSize, faceCounts);

    int pairsFound = 0;

    for (int i = FACES - 1; i >= 0 && pairsFound < 2; i--){
        if (faceCounts[i] == 2){
            pairValues[pairsFound] = i;
            pairsFound++;
        }
    }

    return pairsFound;
}


// Returns 1 if hand contains two pairs, 0 otherwise
int hasTwoPairs(unsigned int hand[], size_t handSize) {
    
    int pairValues[2];

    return getTwoPairsValues(hand, handSize, pairValues) == 2;
}

// Returns 1 if hand contains three of a kind, 0 otherwise
int hasThreeOfKind(unsigned int hand[], size_t handSize) {
    unsigned int faceCounts[FACES];
    countFaces(hand, handSize, faceCounts);
    
    for (size_t i = 0; i < FACES; i++) {
        if (faceCounts[i] == 3) {
            return i;
        }
    }
    
    return -1;
}

// Returns 1 if hand contains four of a kind, 0 otherwise
int hasFourOfKind(unsigned int hand[], size_t handSize) {
    unsigned int faceCounts[FACES];
    countFaces(hand, handSize, faceCounts);
    
    for (size_t i = 0; i < FACES; i++) {
        if (faceCounts[i] == 4) {
            return i;
        }
    }
    
    return -1;
}

// Returns 1 if all cards in hand are same suit, 0 otherwise
int hasFlush(unsigned int hand[], size_t handSize) {
    unsigned int firstSuit = getSuit(hand[0]);
    
    for (size_t i = 1; i < handSize; i++) {
        if (getSuit(hand[i]) != firstSuit) {
            return 0;
        }
    }
    
    return 1;
}

int hasStraight(unsigned int hand[], size_t handSize) {
    unsigned int faceCounts[FACES];
    countFaces(hand, handSize, faceCounts);
    
    // Check for 5 consecutive faces
    for (size_t start = 0; start <= FACES - 5; start++) {
        int consecutive = 1;
        for (size_t i = start; i < start + 5; i++) {
            if (faceCounts[i] != 1) {
                consecutive = 0;
                break;
            }
        }
        if (consecutive) {
            return start + 4;
        }
    }

    // special case: Ace high straight
    if (faceCounts[9] == 1 && faceCounts[10] == 1 && 
        faceCounts[11] == 1 && faceCounts[12] == 1 && faceCounts[0] == 1) {
        return 13;
    }

    return -1;
}


int getHighCard(unsigned int hand[], size_t handSize){
    int highest = -1;

    for (size_t i = 0; i < handSize; i++){
        int face = getFace(hand[i]);
        if (face == 0){
            return 13; // Ace is the highest
        }

        if (face > highest){
            highest = face;
        }
    }

    return highest;
}

void evaluateHand(unsigned int hand[], size_t handSize
, const char *wFace[]) {
    printf("\nHand evaluation:\n");

    int fourVal = hasFourOfKind(hand, handSize);
    int threeVal = hasThreeOfKind(hand, handSize);
    int pairVal = hasPair(hand, handSize);
    int pairValues[2];
    int numPairs = getTwoPairsValues(hand, handSize, pairValues);

    if (fourVal >= 0) {
        printf("Four of a Kind (%ss)!\n", wFace[fourVal]);
    }
    else if (threeVal >= 0) {
        printf("Three of a Kind (%ss)!\n", wFace[threeVal]);
    }
    else if (numPairs == 2) {
        printf("Two Pairs (%ss and %ss)!\n", wFace[pairValues[0]], wFace[pairValues[1]]);
    }
    else if (pairVal >= 0) {
        printf("One Pair (%ss)!\n", wFace[pairVal]);
    }
    
    if (hasFlush(hand, handSize)) {
        printf("Flush!\n");
    }
    
    if (hasStraight(hand, handSize) != -1) {
        // printf("%d\n", hasStraight(hand, handSize));
        printf("Straight!\n");
}
}


int rankHand(unsigned int hand[], size_t handSize){

    int straightVal = hasStraight(hand, handSize);
    int hasFlushVal = hasFlush(hand, handSize);
    int fourVal = hasFourOfKind(hand, handSize);
    int threeVal = hasThreeOfKind(hand, handSize);
    int pairVal = hasPair(hand, handSize);
    int pairValues[2];
    int numPairs = getTwoPairsValues(hand, handSize, pairValues);
    
    // Straight flush
    if (hasFlushVal && straightVal >= 0) {
        return 8;
    }
     // Four of a kind
    if (fourVal >= 0) {
        return 7;
    }
    
    // Full house (three of a kind + pair)
    if (threeVal >= 0 && pairVal >= 0) {
        return 6;
    }
    
    // Flush
    if (hasFlushVal) {
        return 5;
    }
    
    // Straight
    if (straightVal >= 0) {
        return 4;
    }
    
    // Three of a kind
    if (threeVal >= 0) {
        return 3;
    }
    
    // Two pairs
    if (numPairs == 2) {
        return 2;
    }
    
    // One pair
    if (pairVal >= 0) {
        return 1;
    }
    
    // High card (nothing)
    return 0;
}

int compareHands(unsigned int hand1[], unsigned int hand2[],
size_t handSize){
    int rank1 = rankHand(hand1, handSize);
    int rank2 = rankHand(hand2, handSize);

    if (rank1 > rank2) return 1;
    if (rank1 < rank2) return -1;

    switch(rank1){

        case 8:  // Straight flush - compare straight high cards
        {
            int val1 = hasStraight(hand1, handSize);
            int val2 = hasStraight(hand2, handSize);
            if (val1 > val2) return 1;
            if (val2 > val1) return -1;
            return 0;
        }


        case 7: // four of a kind
            {
                int val1 = hasFourOfKind(hand1, handSize);
                int val2 = hasFourOfKind(hand2, handSize);
                if (val1 > val2) return 1;
                if (val1 < val2) return -1;
            }
        
        case 6: // Full house - compare three of a kind value
        {
            int val1 = hasThreeOfKind(hand1, handSize);
            int val2 = hasThreeOfKind(hand2, handSize);
            if (val1 > val2) return 1;
            if (val2 > val1) return -1;
            return 0;
        }

        case 5:  // Flush - compare high cards
        {
            int high1 = getHighCard(hand1, handSize);
            int high2 = getHighCard(hand2, handSize);
            if (high1 > high2) return 1;
            if (high2 > high1) return -1;
            return 0;
        }

        case 4:  // Straight - compare high card
        {
            int val1 = hasStraight(hand1, handSize);
            int val2 = hasStraight(hand2, handSize);
            if (val1 > val2) return 1;
            if (val2 > val1) return -1;
            return 0;
        }

        case 3:
            {
                int val1 = hasThreeOfKind(hand1, handSize);
                int val2 = hasThreeOfKind(hand2, handSize);
                if (val1 > val2) return 1;
                if (val1 < val2) return -1;
            }

        case 2:
            {
                int pairs1[2], pairs2[2];
                getTwoPairsValues(hand1, handSize, pairs1);
                getTwoPairsValues(hand2, handSize, pairs2);

                if (pairs1[0] > pairs2[0]) return 1;
                if (pairs1[0] < pairs2[0]) return -1;
            
                if (pairs1[1] > pairs2[1]) return 1;
                if (pairs1[1] < pairs2[1]) return -1;
                

                return 0;
            }

        case 1:
            {
                int val1 = hasPair(hand1, handSize);
                int val2 = hasPair(hand2, handSize);
                if (val1 > val2) return 1;
                if (val1 < val2) return -1;
            }

        case 0:  // High card
        {
            int high1 = getHighCard(hand1, handSize);
            int high2 = getHighCard(hand2, handSize);
            if (high1 > high2) return 1;
            if (high2 > high1) return -1;
            return 0;
        }
        default:
            return 0;
    }

}

// Deal handSize cards starting from startCard position
void dealHandFrom(unsigned int wDeck[][FACES], unsigned int hand[], 
                  size_t handSize, size_t startCard) {
    size_t cardsDealt = 0;
    size_t currentCard = 0;
    
    // Go through the deck position by position
    for (size_t row = 0; row < SUITS && cardsDealt < handSize; ++row) {
        for (size_t col = 0; col < FACES && cardsDealt < handSize; ++col) {
            if (wDeck[row][col] != 0) {  // If there's a card here
                currentCard++;
                
                // Only take cards starting from startCard position
                if (currentCard >= startCard) {
                    hand[cardsDealt] = wDeck[row][col];
                    cardsDealt++;
                }
            }
        }
    }
}

