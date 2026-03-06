#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<time.h>

int main(){
    int a1, a2,m;
    // puts("Give a seed");
    // scanf("%d", &i);
    srand(time(NULL));
    m = rand();
    for (int i=0; i < 100; i++){
        
    int counter = 0; 
    for (unsigned long int k = m; k < m+36000; ++k){
        srand(k);
        a1 = rand()%6 + 1;
        // k++;
        // srand(k)
        a2 = rand()%6 + 1;

        if (a1 + a2 == 7){
            ++counter;
        }
        

        // printf("%d as a1 \t %d as a2\n", a1, a2);
    }

    ++m;
    
        printf("%d\n", counter);    
}



}