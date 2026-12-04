#include<stdio.h>
int main()
{   
    char name[100],course[50];
    int age;
    long long rollno;
    
    printf("Enter full name:");
    fgets(name,sizeof(name),stdin);
    printf("Enter roll number:");
    scanf("%lld",&rollno);
    printf("Enter age:");
    scanf("%d",&age);
    getchar();
    printf("Enter course:");
    fgets(course,sizeof(course),stdin);
    printf("Registration summary:-\n");
    printf("Name:%s\n",name);
    printf("Roll Number:%lld\n",rollno);
    printf("Age:%d\n",age);
    printf("Course:%s\n",course);
    return 0;
}