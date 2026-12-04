#include<stdio.h>
int main()
{
    char mysentence[100];
    printf("enter your name:");
    //scanf("%[^\n]",&mysentence);
    fgets(mysentence,sizeof(mysentence),stdin);//fgets is used to allocate memory acc to size (stdin is std input)
    printf("My name is %s",mysentence);
    return 0;
}

