#include <stdio.h>
#include <math.h>

int main(void) {
    double u = 5, a = 2, t = 3;
    double b = 16, c = 4, p = 3;

    // (i) V = u + at
    double V = u + a * t;

    // (ii) S = ut + 1/2 at^2
    double S = u * t + 0.5 * a * t * t;

    // (iii) T = 2a + sqrt(b) + 9c
    double T = 2 * a + sqrt(b) + 9 * c;

    // (iv) H = sqrt(b^2 + p^2)
    double H = sqrt(b * b + p * p);

    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);

    return 0;
}
