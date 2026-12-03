/*: Write a program to print star triangle and left-aligned star patterns.*/
#include <stdio.h>

int main() {
    int rows = 6, i, j, space;

    printf("Pattern (a) - Left Triangle:\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\nPattern (b) - Right-Aligned Triangle:\n");
    for (i = 1; i <= rows; i++) {
        for (space = 1; space <= rows - i; space++) {
            printf("  ");
        }
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
