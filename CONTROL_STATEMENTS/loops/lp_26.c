#include <stdio.h>

int main(void)
{
    for (int left = 1; left <= 10; ++left) {
        for (int right = 1; right <= 10; ++right) {
            printf("%2d ", left * right);
        }
        putchar('\n');
    }
}
