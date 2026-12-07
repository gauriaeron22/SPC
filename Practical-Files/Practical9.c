#include <stdio.h>
#include <math.h>
 
int main()
{
    double u, a, t, V, S;
    double a2, b, c, T;
    double b3, p, H;
 
    /* (i) V = u + at   and   (ii) S = ut + 1/2 at^2 */
    printf("Enter u, a and t: ");
    scanf("%lf %lf %lf", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    printf("(i)  V = u + at        = %.2f\n", V);
    printf("(ii) S = ut + 1/2at^2  = %.2f\n", S);
 
    /* (iii) T = 2a + sqrt(b) + 9c */
    printf("\nEnter a, b and c: ");
    scanf("%lf %lf %lf", &a2, &b, &c);
    T = 2 * a2 + sqrt(b) + 9 * c;
    printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T);
 
    /* (iv) H = sqrt(b^2 + p^2) */
    printf("\nEnter b and p: ");
    scanf("%lf %lf", &b3, &p);
    H = sqrt(b3 * b3 + p * p);
    printf("(iv) H = sqrt(b^2 + p^2)    = %.2f\n", H);
    return 0;
}

