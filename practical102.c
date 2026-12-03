/*Write diameter(), area() functions to find diameter and area of circle*/

#include <stdio.h>

double diameter(double r) {
    return 2.0 * r;
}

double area(double r) {
    return 3.14159 * r * r;
}

int main() {
    double r;
    scanf("%lf", &r);
    printf("Diameter: %.2f\n", diameter(r));
    printf("Area: %.2f\n", area(r));
    return 0;
}
