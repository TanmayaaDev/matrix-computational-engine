#include <stdio.h>
#include <stdlib.h>
#include "matrix.h"
#include <time.h>

Matrix createMatrix(int rows, int cols){
    Matrix m;
    m.rows = rows;
    m.cols = cols;
    m.data = (float **)malloc(rows * sizeof(float *));
    for(int i = 0; i < rows; i++){
        m.data[i] = (float *)malloc(cols * sizeof(float));
    }
    return m;
}

void freeMatrix(Matrix *m) {
    if (m == NULL || m->data == NULL) return; // Safety check
    for(int i = 0; i < m->rows; i++){
        free(m->data[i]);
    }
    free(m->data);
    m->data = NULL; // Mark it as empty
}

Matrix multiplyMatrices(Matrix a, Matrix b){
    if(a.cols != b.rows){
        fprintf(stderr, "Error: Incompatible dimensions for multiplication\n");
        exit(EXIT_FAILURE);
    }
    Matrix result = createMatrix(a.rows, b.cols);
    for(int i = 0; i < a.rows; i++){
        for(int j = 0; j < b.cols; j++){
            result.data[i][j] = 0;
            for(int k = 0; k < a.cols; k++){
                result.data[i][j] += a.data[i][k] * b.data[k][j];
            }
        }
    }
    return result;
}

Matrix transposeMatrix(Matrix m) {
    // New matrix has swapped dimensions
    Matrix res = createMatrix(m.cols, m.rows); 
    
    for (int i = 0; i < m.rows; i++) {
        for (int j = 0; j < m.cols; j++) {
            // The core swap logic
            res.data[j][i] = m.data[i][j];
        }
    }
    return res;
}

void printMatrix(Matrix m) {
    for (int i = 0; i < m.rows; i++) {
        for (int j = 0; j < m.cols; j++) {
            printf("%4g\t", m.data[i][j]);
        }
        printf("\n");
    }
}

void fillMatrix(Matrix *m) {
    printf("Enter elements for a %dx%d matrix:\n", m->rows, m->cols);
    for (int i = 0; i < m->rows; i++) {
        for (int j = 0; j < m->cols; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%f", &m->data[i][j]);
        }
    }
}

void fillMatrixRandom(Matrix *m) {
    srand(time(NULL)); // Seed for randomness
    for (int i = 0; i < m->rows; i++) {
        for (int j = 0; j < m->cols; j++) {
            m->data[i][j] = (float)(rand() % 100); // Random float between 0 and 99
        }
    }
}