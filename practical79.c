/* Write a program to evaluate each of the following equations: (i) V = u + at, (ii) S = ut + 1/2*a*t^2, (iii) T = 2*a + sqrt(b) + 9*c, (iv) H = sqrt(b^2 + p^2).*/
#include <stdio.h>
#include <math.h>

int main() {
    double u = 10.0, a = 2.0, t = 3.0, b = 16.0, c = 1.5, p = 4.0;

    double V = u + a * t;
    double S = u * t + 0.5 * a * t * t;
    double T = 2.0 * a + sqrt(b) + 9.0 * c;
    double H = sqrt(pow(b, 2) + pow(p, 2));

    printf("(i)   V = %.2f\n", V);
    printf("(ii)  S = %.2f\n", S);
    printf("(iii) T = %.2f\n", T);
    printf("(iv)  H = %.2f\n", H);
    return 0;
}
