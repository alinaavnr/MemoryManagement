//
// Created by user on 30.11.2025.
//

#include "./MatrixManagement.h"
#include <time.h>
#include <stdio.h>
#include <stdlib.h>

struct MatrixManagement *createMatrix(const int rows, const int cols) {
    if (rows <= 0 || cols <= 0) {
        fprintf(stderr, "Invalid matrix size %d x %d.\n", rows, cols);
        return NULL;
    }

    // Выделяем саму структуру
    struct MatrixManagement *matrix = (struct MatrixManagement *) malloc(sizeof(struct MatrixManagement));
    if (matrix == NULL) {
        fprintf(stderr, "Memory allocation failed for matrix struct.\n");
        return NULL;
    }

    matrix->rows = rows;
    matrix->cols = cols;

    // Выделяем массив указателей на строки
    matrix->data = (double **) malloc(rows * sizeof(double *));
    if (matrix->data == NULL) {
        fprintf(stderr, "Memory allocation failed for matrix rows.\n");
        free(matrix);
        return NULL;
    }

    // Выделяем каждую строку
    for (int i = 0; i < rows; i++) {
        matrix->data[i] = (double *) malloc(cols * sizeof(double));
        if (matrix->data[i] == NULL) {
            fprintf(stderr, "Memory allocation failed for matrix columns at row %d.\n", i);
            // Освобождаем уже выделенные строки
            for (int j = 0; j < i; j++) {
                free(matrix->data[j]);
            }
            free(matrix->data);
            free(matrix);
            return NULL;
        }
    }

    return matrix;
}

void freeMatrix(struct MatrixManagement *matrix) {
    if (matrix == NULL) {
        return;
    }
    for (int i = 0; i < matrix->rows; i++) {
        free(matrix->data[i]);
    }
    free(matrix->data);
    free(matrix);
}

struct MatrixManagement *allocateMatrix() {
    int rows, cols;
    printf("Enter number of rows: ");
    if (scanf("%d", &rows) != 1 || rows <= 0) {
        fprintf(stderr, "Invalid input for rows. Please enter a positive integer.\n");
        return NULL;
    }
    printf("Enter number of columns: ");
    if (scanf("%d", &cols) != 1 || cols <= 0) {
        fprintf(stderr, "Invalid input for columns. Please enter a positive integer.\n");
        return NULL;
    }

    struct MatrixManagement *matrix = createMatrix(rows, cols);
    if (matrix == NULL) {
        fprintf(stderr, "Failed to allocate matrix.\n");
        return NULL;
    }

    printf("Matrix of size %dx%d allocated successfully.\n", rows, cols);

    return matrix;
}

void inputMatrix(const struct MatrixManagement *matrix) {
    if (matrix == NULL) {
        fprintf(stderr, "Matrix is NULL. Cannot input data.\n");
        return;
    }

    printf("Enter elements of the matrix (%d x %d):\n", matrix->rows, matrix->cols);
    for (int i = 0; i < matrix->rows; i++) {
        for (int j = 0; j < matrix->cols; j++) {
            printf("Element [%d][%d]: ", i, j);
            if (scanf("%lf", &matrix->data[i][j]) != 1) {
                fprintf(stderr, "Invalid input. Please enter a valid number.\n");
                j--; // Повторить ввод для этой ячейки
            }
        }
    }
}

void fillRandom(const struct MatrixManagement *matrix) {
    if (matrix == NULL) {
        fprintf(stderr, "Matrix is NULL. Cannot fill with random values.\n");
        return;
    }

    static int initialized = 0;
    if (!initialized) {
        srand((unsigned)time(NULL));
        initialized = 1;
    }

    for (int i = 0; i < matrix->rows; i++) {
        for (int j = 0; j < matrix->cols; j++) {
            matrix->data[i][j] = (rand() % 10000) / 100.0;
        }
    }

    printf("Matrix filled with random numbers.\n");
}

void printMatrix(const struct MatrixManagement *matrix) {
    if (matrix == NULL) {
        fprintf(stderr, "Matrix is NULL. Cannot print data.\n");
        return;
    }

    printf("Matrix (%d x %d):\n", matrix->rows, matrix->cols);
    for (int i = 0; i < matrix->rows; i++) {
        for (int j = 0; j < matrix->cols; j++) {
            printf("%8.2f ", matrix->data[i][j]);
        }
        printf("\n");
    }
}
void bubbleSortRows(struct MatrixManagement *matrix) {
    if (matrix == NULL) {
        fprintf(stderr, "Matrix is NULL. Cannot sort data.\n");
        return;
    }

    for (int i = 0; i < matrix->rows; i++) {
        for (int j = 0; j < matrix->cols - 1; j++) {
            for (int k = 0; k < matrix->cols - j - 1; k++) {
                if (matrix->data[i][k] > matrix->data[i][k + 1]) {
                    double temp = matrix->data[i][k];
                    matrix->data[i][k] = matrix->data[i][k + 1];
                    matrix->data[i][k + 1] = temp;
                }
            }
        }
    }

    printf("Each row of the matrix has been sorted using bubble sort.\n");
}
