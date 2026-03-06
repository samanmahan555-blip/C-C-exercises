#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<time.h>

void printMatrix(int mat[5][5]){
    for (int i = 0; i < 5; ++i){
        for (int k = 0; k < 5; ++k){
            printf("%d ", mat[i][k]);
        }
        puts("");
    }
    puts("");
}
void squareMatrixMultiplication(int mat1[5][5], int mat2[5][5]){
    int sum[5][5] = {0};
    int holder = 0;
    
    
    for (int m = 0; m < 5; ++m){ // m being the number of the row of the mat1
        for (int i = 0;i < 5; i++){ // i being the index of column of mat1 and row of mat2
            for (int k = 0; k < 5; ++k){ // k being the index of the column of mat2
                sum[m][i] += mat1[m][k] * mat2[k][i];
            }
        
    }}
    printMatrix(sum);
}

int main(){
    int mat1[5][5] = {1,2,3,4,5,6,7,8,9,8,7,6,5,4,3,2,1,2,3,4,5,4,5,6};
    int mat2[5][5] = {1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1};

    printMatrix(mat1);
    
    printMatrix(mat2);
    squareMatrixMultiplication(mat1,mat2);
    return 0;
}