/*Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations*/
#include <stdio.h>

int main() {
    short int s = -32000;
    unsigned int u = 4000000000U;
    long long l = 9000000000LL;
    double d = 12.75;

    printf("Size of short int      : %zu bytes\n", sizeof(s));
    printf("Size of unsigned int   : %zu bytes\n", sizeof(u));
    printf("Size of long long      : %zu bytes\n", sizeof(l));
    printf("Size of double         : %zu bytes\n", sizeof(d));

    printf("u / 2 = %u\n", u / 2);
    printf("l + 100 = %lld\n", l + 100LL);
    printf("d * 4.0 = %.2f\n", d * 4.0);
    return 0;
}
