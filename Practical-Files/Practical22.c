//(a) Marks of students
#include <stdio.h>
 
int main()
{
    int marks[5], i, total = 0, max, min;
    float average;
 
    for (i = 0; i < 5; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }
 
    max = min = marks[0];
    for (i = 0; i < 5; i++)
    {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    average = (float)total / 5;
 
    printf("\nTotal marks   = %d\n", total);
    printf("Average marks = %.2f\n", average);
    printf("Highest marks = %d\n", max);
    printf("Lowest marks  = %d\n", min);
    return 0;
}

//(b) Matrix addition using 2D array
#include <stdio.h>
 
int main()
{
    int a[3][3] = { {1, 2, 3}, {4, 5, 6}, {7, 8, 9} };
    int b[3][3] = { {9, 8, 7}, {6, 5, 4}, {3, 2, 1} };
    int c[3][3], i, j;
 
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            c[i][j] = a[i][j] + b[i][j];
 
    printf("Sum of the two matrices:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            printf("%4d", c[i][j]);
        printf("\n");
    }
    return 0;
}

