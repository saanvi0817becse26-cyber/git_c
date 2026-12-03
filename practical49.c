/* Given 2 Angles of a Triangle, Find the 3rd Angle*/

#include <stdio.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    int c = 180 - (a + b);
    printf("%d\n", c);
    return 0;
}
