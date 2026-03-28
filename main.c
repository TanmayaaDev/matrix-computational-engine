#include <stdio.h>
#include "matrix.h"

int main() {
    int size = 10;
    
    printf("Initializing 10x10 Matrix A with random values...\n");
    
    Matrix A = createMatrix(size, size);
    
    fillMatrixRandom(&A); // No manual typing!
    
    printf("Original Matrix A:\n");
    
    printMatrix(A);

    // ADD THESE LINES to main.c
    
    Matrix B = multiplyMatrices(A, A); // Actually calls the function
    
    printf("\nProduct Matrix (A * A):\n");
    
    printMatrix(B);                   // Actually shows the result
// ... then do transpose and freeMatrix(&B) later

    Matrix T = transposeMatrix(A);
    
    printf("\nTransposed Matrix T:\n");
    
    printMatrix(T);

    // Clean up
    
    freeMatrix(&A);
    
    freeMatrix(&T);
    
    freeMatrix(&B);
    
    return 0;

}