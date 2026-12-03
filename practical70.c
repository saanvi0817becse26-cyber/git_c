/*Compound Interest Calculator with Type Casting*/
#include <stdio.h>
#include <math.h>

int main() {
    int p, r, t;
    scanf("%d %d %d", &p, &r, &t);
    double amount = (double)p * pow((1.0 + (double)r / 100.0), (double)t);
    double ci = amount - (double)p;
    printf("%.2f\n", ci);
    return 0;
}
