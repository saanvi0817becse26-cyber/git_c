 /*Find the Unique Element using XOR*/
#include <stdio.h>

int main() {
    int n, x, unique = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        unique ^= x;
    }
    printf("%d\n", unique);
    return 0;
}
