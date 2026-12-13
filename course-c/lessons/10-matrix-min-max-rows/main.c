#include <stdio.h>

#define SIZE 3

int main(void)
{
    int matrix[SIZE][SIZE];
    int min_row = 0;
    int max_row = 0;

    for (int row = 0; row < SIZE; ++row) {
        for (int column = 0; column < SIZE; ++column) {
            do {
                printf("A[%d][%d] (0-99) = ", row, column);
                if (scanf("%d", &matrix[row][column]) != 1) return 1;
            } while (matrix[row][column] < 0 || matrix[row][column] > 99);
        }
    }

    int minimum = matrix[0][0];
    int maximum = matrix[0][0];
    for (int row = 0; row < SIZE; ++row) {
        for (int column = 0; column < SIZE; ++column) {
            if (matrix[row][column] < minimum) {
                minimum = matrix[row][column];
                min_row = row;
            }
            if (matrix[row][column] > maximum) {
                maximum = matrix[row][column];
                max_row = row;
            }
        }
    }

    printf("Minimum = %d in row %d\n", minimum, min_row);
    printf("Maximum = %d in row %d\n", maximum, max_row);

    for (int column = 0; column < SIZE; ++column) {
        int temp = matrix[min_row][column];
        matrix[min_row][column] = matrix[max_row][column];
        matrix[max_row][column] = temp;
    }

    printf("After swapping the rows:\n");
    for (int row = 0; row < SIZE; ++row) {
        for (int column = 0; column < SIZE; ++column) {
            printf("%3d", matrix[row][column]);
        }
        putchar('\n');
    }
    return 0;
}
