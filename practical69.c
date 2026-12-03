/*Increment-Decrement Simulation*/
#include <stdio.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    int res = ++a + b-- + a++ - --b;
    printf("%d\n", res);
    printf("%d %d\n", a, b);
    return 0;
}
