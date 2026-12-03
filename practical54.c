/*Valid Triangle*/
#include <stdio.h>

int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    if (a > 0 && b > 0 && c > 0 && (a + b + c == 180))
        printf("Valid\n");
    else
        printf("Invalid\n");
    return 0;
}
