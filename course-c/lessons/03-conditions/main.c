#include <stdio.h>

int main(void)
{
    int a;
    int b;

    printf("A = ");
    if (scanf("%d", &a) != 1) return 1;
    printf("B = ");
    if (scanf("%d", &b) != 1) return 1;

    if (a > b) {
        printf("Maximum: %d\n", a);
    } else if (b > a) {
        printf("Maximum: %d\n", b);
    } else {
        printf("The numbers are equal: %d\n", a);
    }
    return 0;
}
