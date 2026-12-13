#include <stdio.h>

#define ROWS 2
#define COLUMNS 3

int main(void)
{
    float matrix[ROWS][COLUMNS];
    float selected[ROWS * COLUMNS];
    float lower;
    float upper;
    int count = 0;

    printf("Lower bound = ");
    if (scanf("%f", &lower) != 1) return 1;
    printf("Upper bound = ");
    if (scanf("%f", &upper) != 1 || lower > upper) return 1;

    for (int row = 0; row < ROWS; ++row) {
        for (int column = 0; column < COLUMNS; ++column) {
            printf("A[%d][%d] = ", row, column);
            if (scanf("%f", &matrix[row][column]) != 1) return 1;
            if (matrix[row][column] > lower && matrix[row][column] < upper) {
                selected[count++] = matrix[row][column];
            }
        }
    }

    printf("Values strictly inside the range: ");
    for (int i = 0; i < count; ++i) printf("%.2f ", selected[i]);
    putchar('\n');
    return 0;
}
