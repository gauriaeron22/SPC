#include <stdio.h>
int main()
{
    float eng,maths,compsci;
    printf("Enter english marks:");
    scanf("%f",&eng);
    printf("Enter maths marks:");
    scanf("%f",&maths);
    printf("Enter computer marks:");
    scanf("%f",&compsci);
    float totalmarks=eng+maths+compsci;
    printf("Total marks are:%.2f\n",totalmarks);
    float avg=(eng+maths+compsci)/3;
    printf("Average is: %.2f",avg);
    return 0;

}