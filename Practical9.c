#include <stdio.h>
#include <math.h>
int main()
{
    float u, a, t, b, c, p;
    float V, S, T, H;
    printf("Enter values of u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);
    printf("Enter values of b, c, p: ");


    scanf("%f %f %f", &b, &c, &p);
    V = u + a * t;
    S = u * t + 0.5 * a * pow(t, 2);
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(pow(b, 2) + pow(p, 2));
    printf("\n--- Results ---\n");
    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);
    return 0;
}
