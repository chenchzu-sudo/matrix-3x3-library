#include <stdio.h>
#include "func.h"

void addMatrix(Matrix A, Matrix B,Matrix R){
    int i,j;
    for(i = 0; i < SIZE; i++){
        for(j = 0; j < SIZE; j++){
            R[i][j] = A[i][j] + B[i][j];
        }
    }
}

void subMatrix(Matrix A, Matrix B,Matrix R){
    int i,j;
    for(i = 0; i < SIZE; i++){
        for(j = 0; j < SIZE; j++){
            R[i][j] = A[i][j] - B[i][j];
        }
    }
}

void elemMulMatrix(Matrix A, Matrix B, Matrix R){
    int i,j;
    for(i = 0; i < SIZE; i++){
        for(j = 0; j < SIZE; j++){
            R[i][j] = A[i][j] * B[i][j];
        }
    }
}

void mulMatrix(Matrix A, Matrix B, Matrix R){
    int i,j,k;
    for(i = 0; i < SIZE; i++){
        for(j = 0; j < SIZE; j++){
            R[i][j] = 0;
            for(k = 0; k < SIZE; k++){
                R[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

void transposeMatrix(Matrix A, Matrix R){
    int i,j;
    for(i = 0; i < SIZE; i++){
        for(j = 0; j < SIZE; j++){
            R[i][j] = A[j][i];
        }
    }
}

int determinant(Matrix A){
    int det;
    det = (A[0][0]*A[1][1]*A[2][2] + A[0][1]*A[1][2]*A[2][0] + A[0][2]*A[1][0]*A[2][1])
         - (A[0][2]*A[1][1]*A[2][0] + A[0][0]*A[1][2]*A[2][1] + A[0][1]*A[1][0]*A[2][2]);

    return det;
}

void adjoint(Matrix A, Matrix R){
    R[0][0] =  A[1][1]*A[2][2] - A[1][2]*A[2][1];
    R[0][1] = -(A[0][1]*A[2][2] - A[0][2]*A[2][1]);
    R[0][2] =  A[0][1]*A[1][2] - A[0][2]*A[1][1];

    R[1][0] = -(A[1][0]*A[2][2] - A[1][2]*A[2][0]);
    R[1][1] =  A[0][0]*A[2][2] - A[0][2]*A[2][0];
    R[1][2] = -(A[0][0]*A[1][2] - A[0][2]*A[1][0]);

    R[2][0] =  A[1][0]*A[2][1] - A[1][1]*A[2][0];
    R[2][1] = -(A[0][0]*A[2][1] - A[0][1]*A[2][0]);
    R[2][2] =  A[0][0]*A[1][1] - A[0][1]*A[1][0];
}

int inverseMatrix(Matrix A, Matrix R){
    int det = determinant(A);

    if(det == 0){
        printf("Matrix is not invertible!\n");
        return 0;
    }

    Matrix C;
    adjoint(A, C);

    int i,j;
    for(i = 0; i < SIZE; i++){
        for(j = 0; j < SIZE; j++){
            R[i][j] = C[i][j] / det;
        }
    }

    return 1;
}

