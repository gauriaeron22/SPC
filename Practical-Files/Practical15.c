//(i) Vowel or consonant
#include <stdio.h>
#include <ctype.h>
 
int main()
{
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
 
    if (!isalpha(ch))
    {
        printf("Not an alphabet!\n");
        return 0;
    }
 
    switch (tolower(ch))
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("%c is a vowel.\n", ch);
            break;
        default:
            printf("%c is a consonant.\n", ch);
    }
    return 0;
}

//(ii) Positive, negative or zero
#include <stdio.h>
 
int main()
{
    int num, type;
    printf("Enter a number: ");
    scanf("%d", &num);
 
    type = (num > 0) ? 1 : (num < 0) ? -1 : 0;
 
    switch (type)
    {
        case 1:  printf("%d is positive.\n", num); break;
        case -1: printf("%d is negative.\n", num); break;
        case 0:  printf("The number is zero.\n");  break;
    }
    return 0;
}

