/*Add One to Each Digit of a Number*/
#include <stdio.h>

int main() {
    int n, result = 0, place = 1;
    scanf("%d", &n);
    if (n == 0) {
        printf("1\n");
        return 0;
    }
    while (n > 0) {
        int d = (n % 10 + 1) % 10;
        result += d * place;
        place *= 10;
        n /= 10;
    }
    printf("%d\n", result);
    return 0;
}
