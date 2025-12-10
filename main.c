#include <stdio.h>
#include <stdlib.h>
#include "func.h"

void inputMatrix(Matrix A){
    int i, j;
    printf("Enter 3กั3 matrix values:\n");
    for(i = 0; i < SIZE; i++){
        for(j = 0; j < SIZE; j++){
            printf("A[%d][%d] = ", i, j);
            scanf("%d", &A[i][j]);
        }
    }
}

void printMatrix(Matrix A){
    int i,j;
    for(i = 0; i < SIZE; i++){
        for(j = 0; j < SIZE; j++){
            printf("%6d  ",A[i][j]);
        }
        printf("\n");
    }
}

int main() {

    Matrix A, B, R;
    
  /*Matrix A = { {1, 2, 3}, {0, 1, 4}, {5, 6, 0} }; 
	Matrix B = { {1, 0, 0}, {0, 1, 0}, {0, 0, 1} };*/

    printf("Enter Matrix A:\n");
    inputMatrix(A);

    printf("\nEnter Matrix B:\n");
    inputMatrix(B);

    // add 
    addMatrix(A,B,R);
    printf("\nA + B:\n");
    printMatrix(R);

    // sub 
    printf("\n");
    subMatrix(A,B,R);
    printf("\nA - B:\n");
    printMatrix(R);

    // elemMulMatrix 
    printf("\n");
    elemMulMatrix(A,B,R);
    printf("\nA * B (element-wise):\n");
    printMatrix(R);

    // mulMatrix 
    printf("\n");
    mulMatrix(A,B,R);
    printf("\nA * B (matrix multiplication):\n");
    printMatrix(R);

    // transposeMatrix 
    printf("\n");
    transposeMatrix(A,R);
    printf("\nTranspose of A:\n");
    printMatrix(R);

    // determinant
    printf("\nA determinant: %d\n",determinant(A));

    // adjoint
    printf("\nAdjoint of A:\n");
    adjoint(A,R);
    printMatrix(R);

    // inverse
    if(inverseMatrix(A,R)){
        printf("\nInverse of A:\n");
        printMatrix(R);
    }

    return 0;
}

