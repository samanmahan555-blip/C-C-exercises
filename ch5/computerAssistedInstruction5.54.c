#include<stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>

// function prototypes
int recieve();
int starter(int, int , int);
int prompt(int, int, int);
int checker(int, int , int, int);

int generator(int i, int difficulity){
    srand(i);
    int y = (int)pow(10, difficulity);

    int x;
    x = 1+ rand() % y;
    return x;
}


int recieve(){
    int num;
    scanf("%d", &num);
    // while (getchar() != '\n');
    return num;
}

int starter(int i, int difficulity, int type){
    int x,y;
    x = generator(i++, difficulity);
    y = generator(i++, difficulity);
    
    return prompt(x,y, type);
}

int prompt(int x,int y, int problemType){
    int k;
    if (problemType == 4){
        k = 1 + rand() % 3;
    }
    else{
        k = problemType;
    }
    switch(k){
        case 1:
            printf("How much is %d plus %d? ", x, y);
            break;
        case 2:
            printf("How much is %d minus %d? ", x, y);
            break;
        case 3:
            printf("How much is %d multiply %d? ", x, y);
            break;
        }
    int result;
    result = recieve();
    return checker(x , y, result , k);
}

int checker(int x, int y, int result, int type){
    static int i = 1;
    static int correct = 0, wrong = 0, totalAttempt;
    int randomResponse;
    totalAttempt = correct + wrong;


    while (totalAttempt < 10){
        
        srand(i);
        randomResponse = 1 + rand() % 4;

        switch(type){
            case 1:
                
                if (x + y == result){

                    i++;
                    switch(randomResponse){
                        case 1:
                            puts("Excelet!");
                            break;
                        case 2:
                            puts("Very good!");
                            break;
                        case 3:
                            puts("Nice work");
                            break;
                        case 4:
                            puts("Keep up the good work");
                             break;
                    }

                    ++correct;
                    break;
                }
                else{
            
                    i++;
                    switch(randomResponse){
                        case 1:
                            puts("No, please try again: ");
                            break;
                        case 2:
                            puts("Wrong, try once more ");
                            break;
                        case 3:
                            puts("Don't give up ");
                            break;
                        case 4:
                            puts("No, keep trying ");
                            break;
                    }
            
                    wrong++;
                    result = recieve();
            
                    totalAttempt = correct + wrong;

                }
                break;
            case 2:
                 
                if (x - y == result){

                    i++;
                    switch(randomResponse){
                        case 1:
                            puts("Excelet!");
                            break;
                        case 2:
                            puts("Very good!");
                            break;
                        case 3:
                            puts("Nice work");
                            break;
                        case 4:
                            puts("Keep up the good work");
                             break;
                    }

                    ++correct;
                    break;
                }
                else{
            
                    i++;
                    switch(randomResponse){
                        case 1:
                            puts("No, please try again: ");
                            break;
                        case 2:
                            puts("Wrong, try once more ");
                            break;
                        case 3:
                            puts("Don't give up ");
                            break;
                        case 4:
                            puts("No, keep trying ");
                            break;
                    }
            
                    wrong++;
                    result = recieve();
            
                    totalAttempt = correct + wrong;

                }
                break;
            case 3:
                 
                if (x * y == result){

                    i++;
                    switch(randomResponse){
                        case 1:
                            puts("Excelet!");
                            break;
                        case 2:
                            puts("Very good!");
                            break;
                        case 3:
                            puts("Nice work");
                            break;
                        case 4:
                            puts("Keep up the good work");
                             break;
                    }

                    ++correct;
                    break;
                }
                else{
            
                    i++;
                    switch(randomResponse){
                        case 1:
                            puts("No, please try again: ");
                            break;
                        case 2:
                            puts("Wrong, try once more ");
                            break;
                        case 3:
                            puts("Don't give up ");
                            break;
                        case 4:
                            puts("No, keep trying ");
                            break;
                    }
            
                    wrong++;
                    result = recieve();
            
                    totalAttempt = correct + wrong;

                }
                break;
        }
        break;

    }

  
    totalAttempt = correct + wrong;

    // printf("%d as totalAttempt\n"
    //         "%d as correct\n"
    //         "%d as wrong\n", totalAttempt, correct, wrong);
    
    
    if (totalAttempt == 10){

        // printf("yes it is\n");

        if ((double) correct / (double) totalAttempt > 0.75){
            puts("Great, you can go to the next topic! ");
        }

        else{
            puts("you should ask help from your teacher.");
        }
    }

    return totalAttempt;
}


int main(){
    int difficulity, type;
    int totalattempt = 0;
    
    printf("Enter a difficulity level: ");
    scanf("%d", &difficulity);

    
    printf("Enter type of the problem (1 addition) (2 subtraction) (3 multiplication) (4 random): ");
    type = recieve();

    while (totalattempt <= 10){

        // puts("continue (1) or stop (0)? ");
        // scanf("%d", &input);

        // while (getchar() != '\n'); // to clear the input buffer

        // if (input == stop) break;

        totalattempt = starter(time(NULL), difficulity, type);

        if (totalattempt == 10) {
            // printf("yes it is\n");
            break;
        }
        
    }
    return 0;
}
