#include <stdio.h>
int main()
{
    char name[50];
    int age;
    float percentage;
    printf("Enter your name:");
    scanf("%[^\n]",name);
    printf("Enter your age:");
    scanf("%d",&age);
    printf("Enter your percentage:");
    scanf("%f",&percentage);
    printf("\nStudent Details:\n");
    printf("Name:%s \nAge:%d \nPercentage:%.2f",name,age,percentage);
    return 0;
}