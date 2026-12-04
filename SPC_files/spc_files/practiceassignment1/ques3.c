//simple bill generation
#include <stdio.h>
int main()
{
    char product[50];
    int quantity;
    float price;
    printf("Enter name of product:");
    scanf("%s",product);
    printf("Enter quantity:");
    scanf("%d",&quantity);
    printf("Enter price:");
    scanf("%f",&price);
    printf("\nBill:\n");
    float totalamt=price*quantity;
    printf("Product name:%s \tQuantity:%d \tPrice:%.2f \tTotal:%.2f",product,quantity,price,totalamt);
    return 0;
}