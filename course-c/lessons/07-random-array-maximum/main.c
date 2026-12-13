#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define COUNT 10

int main(void)
{
    int values[COUNT];
    srand((unsigned)time(NULL));

    for (int i = 0; i < COUNT; ++i) {
        values[i] = rand() % 100;
        printf("%3d", values[i]);
    }
    putchar('\n');

    int maximum = values[0];
    for (int i = 1; i < COUNT; ++i) {
        if (values[i] > maximum) maximum = values[i];
    }

    printf("Maximum = %d\n", maximum);
    return 0;
}
