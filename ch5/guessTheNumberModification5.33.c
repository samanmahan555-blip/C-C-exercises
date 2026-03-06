#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<math.h>

int randomNum(int k){ // creates a random number
    srand(k);
    int num;
    num = 1 + rand() % 1000;
    return num;
}


void starter(){
    puts("\nI have number between 1 and 1000.");
    puts("Can you guess my number?");
}


void gamePlay(int num){
    int guess;
    int numberOfGuesses = 1;

    while (1){
        printf("\nEnter your %d guess: ", numberOfGuesses);
        scanf("%d", &guess);


        if (guess != num){
            
            if (guess > num){
                printf("%s\n", "You have guessed too high!");
            }
            
            
            else if (guess < num){
                printf("%s\n", "You have guessed too low!");
            }
        }

        else {
            if (numberOfGuesses <= 10){
                puts("Ahah! you know the secret!");
            }
            else{
                puts("you should be able to do better!");
            }
            break;
        }

        ++numberOfGuesses;

    }

    while (getchar() != '\n'); 

    return;
}

int main(){
    srand(time(NULL));

    int k, number;
    char state;
    k = rand();

    number = randomNum(k);

    starter();

    gamePlay(number);

    printf("Do you want to play again(y or n): ");
    scanf("%c", &state);
    puts("");

    switch(state){

        case 'y':
            main();
            break;
        case 'n':
            break;
        
    }

    return 0;

}