#include <stdio.h>

int main(void)
{
    const char digits[] = "0123456789ABCDEF";
    unsigned int number;
    unsigned int base;
    char result[32];
    int length = 0;

    printf("Non-negative decimal number = ");
    if (scanf("%u", &number) != 1) return 1;
    printf("Base (2-16) = ");
    if (scanf("%u", &base) != 1 || base < 2 || base > 16) return 1;

    do {
        result[length++] = digits[number % base];
        number /= base;
    } while (number > 0);

    printf("Converted value = ");
    while (length > 0) putchar(result[--length]);
    putchar('\n');
    return 0;
}
