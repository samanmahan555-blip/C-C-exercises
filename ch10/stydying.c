#include <stdio.h>

struct card{
    char *face;
    char *suit;
};

// card is structure tag, face and suits are structures members
// 

struct employee{
    char firstName[20];
    char lastName[20];
    unsigned int age;
    char gender;
    double hourlySalary;
};

// structure type definition do not take any space in memory
// they are a compile-time information and are nor present at the 
// runtime. so the question that where they are saved is not a good
// quesiotn, since they are not saved at all

struct card aCard, deck[52], *cardPtr;

// struct card aCard = {"Three", "Hearts"};

int main(){
    cardPtr = &aCard;
    aCard.face = "Three";
    aCard.suit = "Hearts";
    printf("%s\n", aCard.face);
    printf("%s\n", cardPtr->suit);
}
