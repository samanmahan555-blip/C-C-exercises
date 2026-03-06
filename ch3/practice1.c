#include <stdio.h>

// int main(void) {
    // float totalCollected;    // total amount collected for the month
    // float sales;             // amount before taxes
    // float countyTax;         // 5% of sales
    // float stateTax;          // 4% of sales
    // float totalTax;          // countyTax + stateTax
    // char month[20];          // buffer for month name

    // while (1) {
    //     // 1) Prompt for total collected (sentinel -1 to quit)
    //     printf("Enter total amount collected (-1 to quit): ");
    //     fflush(stdout);
    //     if (scanf("%f", &totalCollected) != 1 || totalCollected == -1.0f)
    //         break;

    //     // 2) Read month name
    //     printf("Enter name of month: ");
    //     scanf("%19s", month);

    //     // 3) Compute values
    //     sales     = totalCollected / 1.09f;
    //     countyTax = sales * 0.05f;
    //     stateTax  = sales * 0.04f;
    //     totalTax  = countyTax + stateTax;

    //     // 4) Display results
    //     printf("\nTotal Collections:       $ %.2f\n", totalCollected);
    //     printf("Sales:                   $ %.2f\n", sales);
    //     printf("County Sales Tax (5%%):  $ %.2f\n", countyTax);
    //     printf("State Sales Tax (4%%):   $ %.2f\n", stateTax);
    //     printf("Total Sales Tax Collected: $ %.2f\n\n", totalTax);
    // }

    // puts("Goodbye!");

//     int total; // total sales
//     char month[20]; // month of the report
//     float stateTax, countyTax, totalTax, sales;

//     while (1) {
//         puts("Enter the month of the report:");
//         scanf("%19s", month);

//         puts("Enter the total sales, -1 for termination:");
//         scanf("%d", &total);
//         if (total == -1) break;  // <-- exit condition

//         stateTax = total * 0.04f;
//         countyTax = total * 0.05f;
//         totalTax = stateTax + countyTax;
//         sales = total - totalTax;

//         printf("Sales after tax: %.2f | State tax: %.2f | County tax: %.2f | Total tax: %.2f | Total sales: %d | Month: %s\n",
//                sales, stateTax, countyTax, totalTax, total, month);
//     }


    
//     return 0;
// }

#include <stdio.h>

int main(void) {
    double totalCollected;          // total collections including tax
    char month[20];                 // month name
    double sales, countyTax, stateTax, totalTax;

    while (1) {
        // Ask for total collected
        printf("Enter total amount collected (-1 to quit): ");
        scanf("%lf", &totalCollected);

        // Check for termination
        if (totalCollected == -1) {
            break;
        }

        // Ask for month name
        printf("Enter name of month: ");
        scanf("%19s", month);

        // Compute amounts
        sales = totalCollected / 1.09;           // before-tax sales
        countyTax = sales * 0.05;                // 5% county tax
        stateTax = sales * 0.04;                 // 4% state tax
        totalTax = countyTax + stateTax;

        // Display results
        printf("\nTotal Collections: $ %.2f\n", totalCollected);
        printf("Sales: $ %.2f\n", sales);
        printf("County Sales Tax: $ %.2f\n", countyTax);
        printf("State Sales Tax: $ %.2f\n", stateTax);
        printf("Total Sales Tax Collected: $ %.2f\n\n", totalTax);
    }

    return 0;
}
