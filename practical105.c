/*Find power of a number using functions*/
#include <stdio.h>

long long power(int base, int exp) {
    long long res = 1;
    for (int i = 1; i <= exp; i++) {
        res *= base;
    }
    return res;
}

int main() {
    int base, exp;
    scanf("%d %d", &base, &exp);
    printf("%lld\n", power(base, exp));
    return 0;
}
