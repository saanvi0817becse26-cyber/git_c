/*Write program to Display Prime Numbers Between Intervals Using Function.*/
#include <stdio.h>
#include <math.h>

int isPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i <= (int)sqrt((double)n); i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void displayPrimesInInterval(int low, int high) {
    printf("Prime numbers between %d and %d:\n", low, high);
    for (int i = low; i <= high; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
}

int main() {
    int low, high;
    printf("Enter lower and upper intervals: ");
    scanf("%d %d", &low, &high);
    displayPrimesInInterval(low, high);
    return 0;
}
