#include<stdio.h>
int main()
{
    int gender;
    printf("Enter your gender(m/f):");
    gender = getchar();
    printf("You entered:");
    putchar(gender);
    return 0;
}