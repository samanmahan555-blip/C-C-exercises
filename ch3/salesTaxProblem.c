// take total sales and month, return tax profile and after tax sales

#include <stdio.h>

int main(void){
    int total; // total sales
    char month[20]; // the month of the report
    float stateTax;
    float countyTax;
    float totalTax;
    float sales; // after tax sales 

    while (1){

        puts("Enter the month of the reprot:\n");
        scanf(" %19s", month);

        puts("Enter the total sales, -1 for termination: \n"); // prompt to the user, with instruction
        scanf("%d", &total);
        
        if (total == -1) break;
        
        // printf("%d\n", total);

        stateTax = total * 0.04f;
        printf("%.2f as state tax %d as total \n", stateTax, total);
        countyTax = total * 0.05f;
        totalTax = stateTax + countyTax;
        sales = total - totalTax;

        printf("%s\n", month);
        
        // puts("Enter the total sales, -1 for termination:\n"); // prompt to the user, with instruction
        // scanf("%d", &total);
    }
    return 0;
}