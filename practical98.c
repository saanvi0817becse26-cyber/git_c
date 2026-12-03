/*Create a program to add two complex numbers using the concept of structures in C.*/
#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

int main() {
    struct Complex c1 = {3.5f, 2.5f};
    struct Complex c2 = {1.5f, 4.5f};
    struct Complex sum;

    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    printf("Sum = %.1f + %.1fi\n", sum.real, sum.imag);
    return 0;
}
