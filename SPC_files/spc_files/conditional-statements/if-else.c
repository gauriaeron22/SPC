#include<stdio.h>
int main()
/*{
    int marks=16;
    if(marks >= 40)
    {
        printf("Pass");
    }
    else{
        printf("Fail");
    }

}*/
{
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    if(n%2==0)
    {
        printf("Even");
    }
    else
    {
        printf("Odd");
    }
}
