#include <stdio.h>

int main(void)
{
    int rows;
    int cols;

    printf("satir ve sutun sayisini girin: ");
    scanf("%d%d", &rows, &cols);

    for (int row = 0; row < rows; ++row) {
        for (int col = 0; col < cols; ++col) {
            putchar('*');
        }
        putchar('\n');
    }
}
