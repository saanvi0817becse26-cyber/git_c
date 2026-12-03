/*Operator Associativity*/
#include <stdio.h>

int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    int leftToRight = a - b + c;
    int mulDiv = a / b * c;
    int x, y, z;
    x = y = z = c;
    printf("%d\n", leftToRight);
    printf("%d\n", mulDiv);
    printf("%d %d %d\n", x, y, z);
    return 0;
}
