#include <stdio.h>
#include <stdlib.h>

int calculator(int hour, int minute, int second){
    int timeInSecondes = 0;
    timeInSecondes = second + (minute * 60) + (abs(12 - hour) * 3600);

    return timeInSecondes;
}


int getTime(){
    int time;
    puts("Enter the number:");
    scanf("%d", &time);
    while(getchar() != '\n');
    return time;
}



int main(){
    int hour, minute, second;

    printf("%s", "Hour: ");
    hour = getTime();
    printf("%s", "Minute: ");
    minute = getTime();
    printf("%s", "second: ");
    second = getTime();

    printf("%d", calculator(hour, minute, second));
    return 0;
}