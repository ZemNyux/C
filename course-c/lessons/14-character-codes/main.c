#include <stdio.h>

int main(void)
{
    for (int code = 30; code <= 126; ++code) {
        printf("%3d  %c\n", code, (unsigned char)code);
    }
    return 0;
}
