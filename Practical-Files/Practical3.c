#include <stdio.h>
 
#define PI 3.14159                     /* symbolic constant */
#define MAX 100                        /* integer constant */
#define SQUARE(x) ((x) * (x))          /* macro with argument */
#define AREA(r) (PI * (r) * (r))       /* macro using another macro */
 
int main()
{
    int n = 7;
    float radius = 5.0;
 
    printf("Value of PI        : %.5f\n", PI);
    printf("Value of MAX       : %d\n", MAX);
    printf("Square of %d       : %d\n", n, SQUARE(n));
    printf("Area of circle (r=%.1f) : %.2f\n", radius, AREA(radius));
 
    // printf("This single-line comment will NOT be printed\n");
    /* printf("This multi-line comment
               will also NOT be printed\n"); */
    printf("Only uncommented statements are executed.\n");
    return 0;
}
