/* Evaluate Expressions by Operator Precedence*/
#include <stdio.h>

int main() {
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);
    int res1 = a + b * c - d;
    int res2 = (a + b) * (c - d);
    int res3 = a * b / c + d % b;
    printf("%d\n", res1);
    printf("%d\n", res2);
    printf("%d\n", res3);
    return 0;
}
