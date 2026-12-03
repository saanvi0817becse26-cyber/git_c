/*Set, Clear and Toggle the Kth Bit*/
#include <stdio.h>

int main() {
    int n, k;
    scanf("%d %d", &n, &k);
    int setBit = n | (1 << k);
    int clearBit = n & ~(1 << k);
    int toggleBit = n ^ (1 << k);
    printf("Set: %d\n", setBit);
    printf("Clear: %d\n", clearBit);
    printf("Toggle: %d\n", toggleBit);
    return 0;
}
