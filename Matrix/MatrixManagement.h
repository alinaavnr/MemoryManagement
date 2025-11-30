//
// Created by user on 30.11.2025.
//

#ifndef MEMORYMANAGEMENT_MATRIXMANAGEMENT_H
#define MEMORYMANAGEMENT_MATRIXMANAGEMENT_H

#ifdef __cplusplus
extern "C" {
#endif

struct  MatrixManagement {
    int rows;
    int cols;
    double** data;
};

struct MatrixManagement* createMatrix(int rows, int cols);
void freeMatrix(struct MatrixManagement* matrix);
struct MatrixManagement* allocateMatrix();

// Новые функции работы с матрицей
void inputMatrix(const struct MatrixManagement* matrix);
void fillRandom(const struct MatrixManagement* matrix);
void printMatrix(const struct MatrixManagement* matrix);
void bubbleSortRows(struct MatrixManagement* matrix);

#ifdef __cplusplus
}
#endif

#endif //MEMORYMANAGEMENT_MATRIXMANAGEMENT_H