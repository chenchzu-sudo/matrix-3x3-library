#ifndef func_h
#define func_h

#define SIZE 3

typedef int Matrix[SIZE][SIZE];

void addMatrix(Matrix A, Matrix B, Matrix R);
void subMatrix(Matrix A, Matrix B, Matrix R);
void elemMulMatrix(Matrix A, Matrix B, Matrix R);

void mulMatrix(Matrix A, Matrix B, Matrix R);
void transposeMatrix(Matrix A, Matrix R);

int determinant(Matrix A);
void adjoint(Matrix A, Matrix R);
int inverseMatrix(Matrix A, Matrix R);

void printMatrix(Matrix A);

#endif
