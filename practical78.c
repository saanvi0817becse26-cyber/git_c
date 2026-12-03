/*Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.*/
#include <stdio.h>

int main() {
    int a = 25, b = 78, c = 42;
    int maxVal = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    int num = 65;
    char ch = (char)num;      // int -> char ('A')
    float flt = (float)num / 2; // int -> float with division

    printf("Maximum of %d, %d, %d is: %d\n", a, b, c, maxVal);
    printf("int %d cast to char -> '%c' (ASCII %d)\n", num, ch, (int)ch);
    printf("int %d cast to float / 2 -> %.2f\n", num, flt);
    return 0;
}
