/* Form a 4 Digit Number */
#include <stdio.h>

int main() {
    int d1, d2, d3, d4;
    scanf("%d %d %d %d", &d1, &d2, &d3, &d4);
    int num = d1 * 1000 + d2 * 100 + d3 * 10 + d4;
    printf("%d\n", num);
    return 0;
}
