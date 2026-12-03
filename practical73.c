/*Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.*/
#include <stdio.h>

#define PI 3.14159
#define AREA_CIRCLE(r) ((PI) * (r) * (r))

int main() {
    double radius = 5.0;
    // Comments are removed during preprocessing stage
    printf("Radius: %.2f\n", radius);
    printf("Area of Circle: %.4f\n", AREA_CIRCLE(radius));
    return 0;
}
