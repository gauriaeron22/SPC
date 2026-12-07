#include <stdio.h>
 
struct Student
{
    char name[30];
    int roll;
    float marks;
};
 
int main()
{
    struct Student s[3];
    int i;
 
    for (i = 0; i < 3; i++)
    {
        printf("Enter name, roll no and marks of student %d: ", i + 1);
        scanf("%s %d %f", s[i].name, &s[i].roll, &s[i].marks);
    }
 
    printf("\n%-5s %-15s %-10s %-8s\n", "S.No", "Name", "Roll No", "Marks");
    printf("---------------------------------------------\n");
    for (i = 0; i < 3; i++)
        printf("%-5d %-15s %-10d %-8.2f\n", i + 1, s[i].name, s[i].roll, s[i].marks);
    return 0;
}

