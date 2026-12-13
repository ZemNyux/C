#include <stdio.h>

#define COUNT 5

int main(void)
{
    int values[COUNT];

    for (int i = 0; i < COUNT; ++i) {
        printf("values[%d] = ", i);
        if (scanf("%d", &values[i]) != 1) return 1;
    }

    printf("In reverse order:");
    for (int i = COUNT - 1; i >= 0; --i) {
        printf(" %d", values[i]);
    }
    putchar('\n');
    return 0;
}
