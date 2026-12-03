/*Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum of even numbers till N, (c) use break/continue/goto in a loop.*/
#include <stdio.h>

int main() {
    // (a) First 10 Fibonacci numbers
    int a = 0, b = 1, next, i;
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    // (b) Sum of even numbers till N
    int n = 10, evenSum = 0;
    for (i = 2; i <= n; i += 2) {
        evenSum += i;
    }
    printf("\n(b) Sum of even numbers till %d: %d\n", n, evenSum);

    // (c) break, continue, and goto demonstration
    printf("(c) break & continue demo (1..8, skip 3, stop at 7): ");
    for (i = 1; i <= 8; i++) {
        if (i == 3) continue;
        if (i == 7) break;
        printf("%d ", i);
    }

    int k = 1;
    loop_start:
    if (k <= 3) {
        printf("\n[goto label] k = %d", k);
        k++;
        goto loop_start;
    }
    printf("\n");
    return 0;
}
