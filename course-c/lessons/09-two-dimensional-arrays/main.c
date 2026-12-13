#include <stdio.h>

#define SIZE 3

int main(void)
{
    int matrix[SIZE][SIZE];

    for (int row = 0; row < SIZE; ++row) {
        for (int column = 0; column < SIZE; ++column) {
            do {
                printf("A[%d][%d] (0-99) = ", row, column);
                if (scanf("%d", &matrix[row][column]) != 1) return 1;
            } while (matrix[row][column] < 0 || matrix[row][column] > 99);
        }
    }

    printf("Matrix:\n");
    for (int row = 0; row < SIZE; ++row) {
        for (int column = 0; column < SIZE; ++column) {
            printf("%3d", matrix[row][column]);
        }
        putchar('\n');
    }
    return 0;
}
