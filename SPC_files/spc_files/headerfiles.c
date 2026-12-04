#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>

int main()

{
    int x = -35;
    int b=6;
    float c=8.1;

    char  myword[]="Welcome";
    char destinationword[strlen(myword)];
    printf("Actual value is %d\n",x);
    printf("Absolute value is %d\n",abs(x));
    printf("%zu\n",strlen(myword));
    strcpy(destinationword,myword);
    printf("Destinationword is %s\n",destinationword);
    (strcmp(destinationword,myword)==0)?printf("Equal"):printf("Not Equal");
    printf("Cube of a number %.0f\n",pow(b,3));
    printf("Ceil %.0f\n",ceil(c));
    printf("Floor %.0f\n",floor(c));
    (isalpha('A'))?printf("Alphabet"):printf("Not an Alphabet");
    printf("\n%c",toupper('m'));
    return 0;

} 