/*Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly.*/
#include <stdio.h>

int main() {
    int a = 12, b = 5, x = 10;

    printf("Arithmetic: a+b=%d, a-b=%d, a*b=%d, a/b=%d, a%%b=%d\n",
           a + b, a - b, a * b, a / b, a % b);
    printf("Relational: a>b=%d, a==b=%d, a!=b=%d\n", a > b, a == b, a != b);
    printf("Logical   : (a>5 && b<10)=%d, (a<5 || b<10)=%d, !(a==b)=%d\n",
           (a > 5 && b < 10), (a < 5 || b < 10), !(a == b));

    x += 5;
    printf("Assignment (x += 5): %d\n", x);
    printf("Pre-increment (++x): %d, Post-decrement (x--): %d, After x--: %d\n",
           ++x, x--, x);

    printf("Bitwise: a&b=%d, a|b=%d, a^b=%d, a<<1=%d, a>>1=%d\n",
           a & b, a | b, a ^ b, a << 1, a >> 1);
    return 0;
}
