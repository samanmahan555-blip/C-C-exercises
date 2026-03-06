/*
asks the highest rainfall of a country
asks current rainfall of a country
compares the two
updates the highest record, if necessary
*/

#include<stdio.h>
#include<math.h>
#include<stdlib.h>

void main(void)
{
    int highest; //highset rainfall
    int current; //current rainfall 

    puts("Enter highest rainfall of your country");
    scanf("%d", &highest);

    puts("Enter current rainfall of your country");
    scanf("%d", &current);

    int difference; // this is the difference between 2
    difference = abs(current - highest);

    if (current > highest) {
        puts("current season is higher than any season before");
        printf("current season exceeds the highest by %d mm\n", difference);
        highest = current;
    }

    if (highest > current) {
        printf("current season is lower than the highes season by %d mm", difference);
    }

    if (highest == current) {
        puts("current season is equal with the highes season");
    }

}
