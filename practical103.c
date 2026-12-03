/*Find cube of a number using function*/
#include <stdio.h>

long long cube(int n) {
    return (long long)n * n * n;
}

int main() {
    int n;
    scanf("%d", &n);
    printf("%lld\n", cube(n));
    return 0;
}
