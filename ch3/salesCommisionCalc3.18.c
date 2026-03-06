#include<stdio.h>

int main(void){
    int base = 200; // this is the base salary
    int sales; // this is the sales of that week by the salesman
    float rate = 0.09; // the percent of each sales that they recieve
    float salary; // weekly salary of salesman
    float commission; // the commission money
    
    while (1){
        printf("\nEnter the sales in $ (-1 to end): ");
        scanf("%d", &sales);

        if (sales == -1) break;

        commission = (float) sales * rate;
        salary = commission + base;

        printf("Salary is %.2f\n", salary);

        while (getchar() != '\n');

    }

    puts("goodbye!");
    return 0;
}