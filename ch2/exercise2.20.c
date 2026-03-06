// time conversion from seconds to hours

#include <stdio.h>

void main(void)
{
    int timePassed; // time passed in seconds
    int hours;
    int minutes;
    int seconds;

    puts("Enter the time that has been passed from event");
    scanf("%d", &timePassed);

    hours = timePassed / 3600;
    minutes = (timePassed % 3600) / 60;
    seconds = timePassed - (hours * 3600 ) - (minutes * 60);

    printf("%d:%d:%d", hours, minutes, seconds);
}