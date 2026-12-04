#include<stdio.h>
int main()
{
    char name[50];
    float salary,da,hra,tsalary;
    printf("Enter name:");
    scanf("%[^\n]",name);
    printf("Enter basic salary:");
    scanf("%f",&salary);
    printf("Enter DA:");
    scanf("%f",&da);
    printf("Enter HRA:");
    scanf("%f",&hra);
    tsalary=salary+da+hra;
    printf("Gross salary is:%.2f",tsalary);
    return 0;
    
}