#include <stdio.h>


int main(void){
    int counter = 1; // counts the numebr of asteriks
    int line = 1; // counts the number of lines

    puts("");

    while (line <= 8){
        
        if (line % 2 == 0){

            printf("%s", " ");

            while (counter < 9){
                printf("%s", "* ");
                counter += 1;
            }

            puts("");
            counter = 1;
            line += 1;
        }

        else {
            while (counter < 9){
                printf("%s", "* ");
                counter += 1;
            }

            puts("");
            counter = 1;
            line += 1;
        }


    }

    return 0;
}