#include <stdio.h>

int main(void)
{
    int a;
    int b;

    printf("A = ");
    if (scanf("%d", &a) != 1) return 1;
    printf("B = ");
    if (scanf("%d", &b) != 1) return 1;

    printf("A + B = %d\n", a + b);
    printf("A - B = %d\n", a - b);
    printf("A * B = %d\n", a * b);
    if (b != 0) {
        printf("A / B = %.2f\n", (double)a / b);
    } else {
        printf("Division by zero is undefined.\n");
    }
    return 0;
}
