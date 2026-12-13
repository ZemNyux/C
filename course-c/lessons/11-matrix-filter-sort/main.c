#include <stdio.h>

#define ROWS 2
#define COLUMNS 3

int main(void)
{
    float matrix[ROWS][COLUMNS];
    float positive[ROWS * COLUMNS];
    int count = 0;

    for (int row = 0; row < ROWS; ++row) {
        for (int column = 0; column < COLUMNS; ++column) {
            printf("A[%d][%d] = ", row, column);
            if (scanf("%f", &matrix[row][column]) != 1) return 1;
            if (matrix[row][column] > 0.0f) {
                positive[count++] = matrix[row][column];
            }
        }
    }

    for (int i = 0; i < count - 1; ++i) {
        for (int j = i + 1; j < count; ++j) {
            if (positive[i] > positive[j]) {
                float temp = positive[i];
                positive[i] = positive[j];
                positive[j] = temp;
            }
        }
    }

    printf("Positive values in ascending order:\n");
    for (int i = 0; i < count; ++i) printf("%.1f ", positive[i]);
    putchar('\n');
    return 0;
}
