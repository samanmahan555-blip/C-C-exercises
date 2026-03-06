// calculation of location and final velocity

#include <stdio.h>

void main(void)
{
    float iLocation; // initial location
    float iVelocity; // initial velocity
    float timePassed;
    float acceleration;

    puts("Enter the primary location:");
    scanf("%f", &iLocation);

    
    puts("Enter the primary velocity:");
    scanf("%f", &iVelocity);
    
    puts("Enter the time that has been passed:");
    scanf("%f", &timePassed);

    
    puts("Enter the acceleration:");
    scanf("%f", &acceleration);

    float fLocation;
    float fVelocity;

    fVelocity = iVelocity + (acceleration * timePassed);
    fLocation = iLocation + (1/2 * acceleration * (timePassed * timePassed)) + (timePassed * iVelocity);

    printf("The final location is %.3f and the final velocity is %.3f \n", fLocation, fVelocity);
}