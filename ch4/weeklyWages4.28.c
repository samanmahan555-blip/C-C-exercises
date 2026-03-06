#include <stdio.h>


int main(void){
    int code; // detemtninse the tupe of worker
    int hours; // working hours
    int perHour; 
    int manager;
    int extraHours; 
    int weeklySales;
    int productPrice;
    int productNumber;
    float wages = 0;


    while (1){
        puts("Enter the code(-1 to end):");
        scanf("%d", &code);

        if (code == -1) break;

        switch(code){
            case 1:
                puts("Enter the salary of the manager: ");
                scanf("%d", &manager);
                wages += manager;
                break;
            case 2:
                puts("Enter the salary per hour: ");
                scanf("%d", &hours);
                puts("Enter the hourly pay: ");
                scanf("%d", &perHour);


                if (hours > 40){
                    extraHours = hours - 40;
                }
                wages += hours * perHour + extraHours * (1.5 *perHour);
                break;
            case 3:
                puts("Enter the gross sales of the salesman: ");
                scanf("%d", &weeklySales);
                wages += 250 + 5.7 * weeklySales;
                break;
            case 4:
                puts("Enter the product amount: ");
                scanf("%d", &productNumber);
                puts("Enter the number of manufactured product price: ");
                scanf("%d", &productPrice);
                wages += productNumber * productPrice;
                
            default:
                break;
        }

        
    }
    printf("%.2f", wages);
    return 0;
}