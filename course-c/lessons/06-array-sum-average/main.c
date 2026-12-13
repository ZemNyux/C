#include <stdio.h>

#define COUNT 5

int main(void)
{
    int values[COUNT];
    int sum = 0;

    for (int i = 0; i < COUNT; ++i) {
        printf("values[%d] = ", i);
        if (scanf("%d", &values[i]) != 1) return 1;
        sum += values[i];
    }

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", (double)sum / COUNT);
    return 0;
}
