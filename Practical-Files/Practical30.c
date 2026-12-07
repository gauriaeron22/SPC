#include <stdio.h>
#include <string.h>
 
void reverse(char s[])              /* user-defined string reverse */
{
    int i = 0, j = strlen(s) - 1;
    char t;
    while (i < j)
    {
        t = s[i];  s[i] = s[j];  s[j] = t;
        i++;  j--;
    }
}
 
int main()
{
    char s1[100], s2[100];
    int choice, r;
 
    printf("Enter first string : ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
 
    do
    {
        printf("\n------ MENU ------\n");
        printf("1. strlen  (length of first string)\n");
        printf("2. strcat  (append second string to first)\n");
        printf("3. strcpy  (copy second string to first)\n");
        printf("4. strcmp  (compare both strings)\n");
        printf("5. reverse (reverse first string)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
 
        switch (choice)
        {
            case 1:
                printf("Length of \"%s\" = %d\n", s1, (int)strlen(s1));
                break;
            case 2:
                strcat(s1, s2);
                printf("After strcat, first string = %s\n", s1);
                break;
            case 3:
                strcpy(s1, s2);
                printf("After strcpy, first string = %s\n", s1);
                break;
            case 4:
                r = strcmp(s1, s2);
                if (r == 0)
                    printf("Both strings are equal.\n");
                else if (r < 0)
                    printf("\"%s\" is smaller than \"%s\".\n", s1, s2);
                else
                    printf("\"%s\" is greater than \"%s\".\n", s1, s2);
                break;
            case 5:
                reverse(s1);
                printf("Reversed first string = %s\n", s1);
                break;
            case 6:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);
    return 0;
}

