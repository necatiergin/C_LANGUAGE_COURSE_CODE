#include <stdio.h>

int main(void)
{
    for (int row = 0; row < 3; ++row) {
        for (int col = 0; col < 5; ++col) {
            printf("(%d, %d) ", row, col);
        }
        putchar('\n');
    }
}
