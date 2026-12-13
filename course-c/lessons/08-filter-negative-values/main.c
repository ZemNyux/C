#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define COUNT 20

int main(void)
{
    int values[COUNT];
    int negatives[COUNT];
    int negative_count = 0;
    srand((unsigned)time(NULL));

    for (int i = 0; i < COUNT; ++i) {
        values[i] = rand() % 100 - 50;
        printf("%4d", values[i]);
        if (values[i] < 0) {
            negatives[negative_count++] = values[i];
        }
    }
    putchar('\n');

    printf("Negative count = %d\n", negative_count);
    for (int i = 0; i < negative_count; ++i) {
        printf("%4d", negatives[i]);
    }
    putchar('\n');
    return 0;
}
