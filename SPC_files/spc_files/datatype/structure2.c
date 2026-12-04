#include<stdio.h>
struct employee{
    int employeeid;
    char employeename[50];
    float employeesalary;

};
int main()
{
    struct employee e1;
    printf("Enter employee name:");
    scanf("%s",e1.employeename);
    printf("Enter employee id:");
    scanf("%d",&e1.employeeid);
    printf("Enter salary:");
    scanf("%f",&e1.employeesalary);
    printf("Employee name is %s.\nEmployee Id is: %d.\nEmployee Salary is:%.2f",e1.employeename,e1.employeeid,e1.employeesalary);
    return 0;

}