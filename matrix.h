#ifndef MATRIX_H
#define MATRIX_H

typedef struct {
    int rows;
    int cols;
    float **data; // Pointer to pointers for dynamic 2D array
} Matrix;

// Function Prototypes
Matrix createMatrix(int rows, int cols);
void freeMatrix(Matrix *m);
void fillMatrix(Matrix *m);
void fillMatrixRandom(Matrix *m);

void printMatrix(Matrix m);
Matrix multiplyMatrices(Matrix a, Matrix b);
Matrix transposeMatrix(Matrix m);

#endif