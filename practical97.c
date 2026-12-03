/*Create a program to add two distances in inch & feet using the concept of structures*/
#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

int main() {
    struct Distance d1 = {5, 8.5f};
    struct Distance d2 = {3, 7.5f};
    struct Distance sum;

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    if (sum.inch >= 12.0f) {
        sum.feet += (int)(sum.inch / 12.0f);
        sum.inch = sum.inch - ((int)(sum.inch / 12.0f)) * 12.0f;
    }

    printf("Total Distance = %d feet %.1f inches\n", sum.feet, sum.inch);
    return 0;
}
