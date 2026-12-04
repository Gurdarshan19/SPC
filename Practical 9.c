#include <stdio.h>
#include <math.h>

int main()
{
    float u = 1, a = 2, t = 3;
    float b = 7, c = 6, p = 5;

    float V, S, T, H;

    /* Equation (i) */
    V = u + a * t;

    /* Equation (ii) */
    S = u * t + 0.5 * a * t * t;

    /* Equation (iii) */
    T = 2 * a + sqrt(b) + 9 * c;

    /* Equation (iv) */
    H = sqrt(b * b + p * p);

    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);

    return 0;
}
