#include <stdio.h>

int main(void){
    int hours; // worked hours of last week
    float rate; // salary per hour for worker
    int extra; // extra worked hours
    float salary; 

    while (1){
        printf("\nEnter the number of hours worked (-1 to end): ");
        scanf("%d", &hours);

        if (hours == -1) break;

        printf("Enter the rate of the worker ($00.00): ");
        scanf("%f", &rate);

        // printf("%d AS HOURS", hours);
        // printf("%.2f AS RATE")

        extra = hours - 40;
        // printf("%d", extra);

        if (extra > 0) {
            salary = (40 * rate) + (extra * (rate * 1.5));
        }
        else {
            salary = hours * rate;
        }
            while (getchar() != '\n');
    

        printf("Salary is: %.2f\n\n", salary);

    }

    puts("goodbye!");

}