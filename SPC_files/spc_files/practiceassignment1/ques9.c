#include<stdio.h>
int main()
{
    char name[50];
    float price,fprice=0,discount;
    printf("Enter product name:");
    scanf("%s",&name);
    printf("Enter original price:");
    scanf("%f",&price);
    printf("Enter discount percentage:");
    scanf("%f",&discount);
    fprice=(price-(discount/100*price));
    printf("------Details:------\n");
    printf("Name:%s",name);
    printf("\nDiscount percent:%.2f\n",discount);
    printf("Final price:%.2f\n",fprice);
    return 0;
}