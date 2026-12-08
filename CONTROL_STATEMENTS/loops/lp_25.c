#include <stdio.h>

int main(void) {
    for (char c1 = 'a'; c1 <= 'c'; ++c1) {
        for (char c2 = 'a'; c2 <= 'c'; ++c2) {
            for (char c3 = 'a'; c3 <= 'c'; ++c3) {
                printf("%c%c%c\n", c1, c2, c3);
            }
        }
    }
    return 0;
}
