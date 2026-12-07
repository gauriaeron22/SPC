#include <stdio.h>
 
int main()
{
    int a, b, c, d;
    printf("Enter two integers (a and b): ");
    scanf("%d %d", &a, &b);
 
    printf("\n--- Arithmetic ---\n");
    printf("a + b = %d\na - b = %d\na * b = %d\n", a + b, a - b, a * b);
    printf("a / b = %d\na %% b = %d\n", a / b, a % b);
 
    printf("\n--- Relational ---\n");
    printf("a == b : %d\na != b : %d\na > b  : %d\n", a == b, a != b, a > b);
    printf("a < b  : %d\na >= b : %d\na <= b : %d\n", a < b, a >= b, a <= b);
 
    printf("\n--- Logical ---\n");
    printf("(a>0 && b>0) : %d\n", (a > 0 && b > 0));
    printf("(a>20 || b>3): %d\n", (a > 20 || b > 3));
    printf("!(a==b)      : %d\n", !(a == b));
 
    printf("\n--- Assignment ---\n");
    c = a;   printf("c = a   -> c = %d\n", c);
    c += b;  printf("c += b  -> c = %d\n", c);
    c -= 2;  printf("c -= 2  -> c = %d\n", c);
    c *= 3;  printf("c *= 3  -> c = %d\n", c);
    c /= 4;  printf("c /= 4  -> c = %d\n", c);
 
    printf("\n--- Increment / Decrement ---\n");
    c = a;
    printf("Initial c    = %d\n", c);
    d = c++;   printf("d = c++      -> d = %d, c = %d (post-increment)\n", d, c);
    d = ++c;   printf("d = ++c      -> d = %d, c = %d (pre-increment)\n", d, c);
    d = c--;   printf("d = c--      -> d = %d, c = %d (post-decrement)\n", d, c);
    d = --c;   printf("d = --c      -> d = %d, c = %d (pre-decrement)\n", d, c);
 
    printf("\n--- Bitwise ---\n");
    printf("a & b  = %d\na | b  = %d\na ^ b  = %d\n", a & b, a | b, a ^ b);
    printf("~a     = %d\na << 1 = %d\na >> 1 = %d\n", ~a, a << 1, a >> 1);
    return 0;
}
