/*Sum of the First and the Last Digit of a 4 Digit Number*/
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int first = n / 1000;
    int last = n % 10;
    printf("%d\n", first + last);
    return 0;
}
