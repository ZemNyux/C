#include <stdio.h>

int main(void)
{
    char name[20];

    printf("Who are you? ");
    if (scanf("%19s", name) != 1) return 1;
    printf("Hello, %s!\n", name);
    return 0;
}
