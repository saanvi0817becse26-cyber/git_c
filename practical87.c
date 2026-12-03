/*: Write a program to print the multiplication table grid (1 to 6 rows and columns).*/
#include <stdio.h>

int main() {
    int i, j;
    for (i = 1; i <= 6; i++) {
        for (j = 1; j <= 6; j++) {
            printf("%4d", i * j);
        }
        printf("\n");
    }
    return 0;
}
