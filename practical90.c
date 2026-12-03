/*Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers*/
#include <stdio.h>

long long factorial(int n) {
    long long fact = 1;
    for (int i = 2; i <= n; i++) fact *= i;
    return fact;
}

int checkPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int num = 5, pTest = 17, a = 10, b = 20;

    printf("Factorial of %d = %lld\n", num, factorial(num));
    printf("%d is %s\n", pTest, checkPrime(pTest) ? "Prime" : "Not Prime");

    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swap : a = %d, b = %d\n", a, b);
    return 0;
}
