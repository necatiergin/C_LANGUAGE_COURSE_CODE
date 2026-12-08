#include <stdio.h>

int main(void)
{
    int n;

    printf("n: ");
    scanf("%d", &n);

    for (int row = 1; row <= n; ++row) {
        for (int col = 1; col <= row; ++col) {
            putchar('*');
        }
        putchar('\n');
    }
}
