#include <stdio.h>

int main(){
    static int count = 0;
    count +=  1;

    if (count >= 5 ){
        printf("%s\n", "This is a test");
        return count;
    }
    main();
    count += 1;
    
    printf("%d\n", count);
    return 0;
}