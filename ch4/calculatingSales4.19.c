#include <stdio.h>

int main(void){
    int code; // the code of the product
    int num; // the numebr of the saled product
    float sales = 0.0; // the sum of the sales in the last week

    while (1){
        printf("Enter the product code(-1 to end): ");
        scanf("%d", &code);

        if (code == -1) break;

        while (code > 5 || code < -1){
            printf("Enter the product code(-1 to end): ");
            scanf("%d", &code);
            
            if (code == -1) break;

        }

        
        if (code == -1) break; 

        printf("\nEnter the number of product sold: ");
        scanf("%d", &num);

        switch (code){
            case 1:
                sales += num * 2.98;
                break;
            case 2:
                sales += num * 4.50;
                break;
            case 3:
                sales += num * 9.98;
                break;
            case 4:
                sales += num * 4.49;
                break;
            case 5:
                sales += num * 6.87;
                break;
            default:
                printf("%s",  "\nthis is not an acceptable product code!\n");
                break;
        }
        while (getchar() != '\n');
    }

    printf("\n%.2f $ is the last week sales!", sales);
    

}