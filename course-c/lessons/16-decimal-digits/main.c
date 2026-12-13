#include <stdio.h>

int main(void)
{
    int number;

    printf("Enter an integer from 0 to 999: ");
    if (scanf("%d", &number) != 1 || number < 0 || number > 999) return 1;

    int hundreds = number / 100;
    int tens = (number / 10) % 10;
    int ones = number % 10;

    printf("Hundreds = %d\n", hundreds);
    printf("Tens = %d\n", tens);
    printf("Ones = %d\n", ones);
    return 0;
}
