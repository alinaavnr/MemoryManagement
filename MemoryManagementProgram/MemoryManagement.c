//
// Created by user on 30.11.2025.
//

#include "MemoryManagement.h"
#include "../Matrix/MatrixManagement.h"
#include "../Menu/MenuManagement.h"
#include <stdio.h>

void processMenu() {
    int choice;
    struct MatrixManagement* matrix = NULL;

    while (1) {
        showMenu();
        if (scanf("%d", &choice) != 1) {
            printf("Ошибка ввода. Введите число.\n");
            while (getchar() != '\n') {
            }
            continue;
        }

        switch (choice) {
            case 1:
                   matrix = allocateMatrix();
                break;
            case 2:
                   inputMatrix(matrix);
                break;
            case 3:
                    fillRandom(matrix);
                break;
            case 4:
                    bubbleSortRows(matrix);
                break;
            case 5:
                    printMatrix(matrix);
                break;
            case 6:
                    freeMatrix(matrix);
                break;
            case 7:
                printf("Завершение работы...\n");
                return;

            default:
                printf("Неверный пункт меню!\n");
                break;
        }
    }
}

void run_program() {
    printf("Memory Management Program is running...\n");
    processMenu();
}
