#include <stdio.h>

int main(void)
{
    int rows;

    printf("Number of rows (1-20): ");
    if (scanf("%d", &rows) != 1 || rows < 1 || rows > 20) {
        fprintf(stderr, "Enter a value from 1 to 20.\n");
        return 1;
    }

    for (int row = 1; row <= rows; ++row) {
        for (int column = 1; column <= row; ++column) {
            putchar('*');
        }
        putchar('\n');
    }
    return 0;
}
