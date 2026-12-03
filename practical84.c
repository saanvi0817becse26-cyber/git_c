/*: Implement a program to generate the Fibonacci series.*/
#include <stdio.h>

int main() {
    int terms, a = 0, b = 1, next, i;

    printf("Enter number of terms: ");
    scanf("%d", &terms);

    printf("Fibonacci Series: ");
    for (i = 1; i <= terms; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}
