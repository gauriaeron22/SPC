#include <stdio.h>
 
#define COLLEGE "Chitkara University"   /* constant using #define */
 
int globalCount = 10;                   /* global variable */
 
int main()
{
    int student_age = 18;               /* snake_case naming */
    float cgpaValue = 8.75;             /* camelCase naming */
    char grade = 'A';
    const float PI = 3.14159;           /* constant using const */
 
    printf("College       : %s\n", COLLEGE);
    printf("Age (int)     : %d\n", student_age);
    printf("CGPA (float)  : %.2f\n", cgpaValue);
    printf("Grade (char)  : %c\n", grade);
    printf("PI (const)    : %.5f\n", PI);
    printf("Global count  : %d\n", globalCount);
 
    {   /* inner block: its variable has block scope */
        int blockVar = 99;
        int student_age = 25;           /* hides the outer variable */
        printf("Inside block  : blockVar = %d, student_age = %d\n", blockVar, student_age);
    }
    printf("Outside block : student_age = %d\n", student_age);
    /* printf("%d", blockVar);  -> error: blockVar is not visible here */
    return 0;
}

