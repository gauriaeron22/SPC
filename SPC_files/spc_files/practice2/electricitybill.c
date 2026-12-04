#include<stdio.h>
int main()
{
    int units;
    int billamt,servicecharge=100;
    float surcharge,totalbillamt;
    printf("Enter units of electricity used:");
    scanf("%d",&units);
    
    billamt = (units<=100)?units*2:
              (units<=300)?100*2+(units-100)*3:
              (units<=600)?100*2+200*3+(units-300)*5:
              (100*2+200*3+300*5+(units-600)*7);
    surcharge=(billamt>2000)?billamt*0.1:0;
    totalbillamt=billamt+surcharge+servicecharge;
    printf("Total Bill:%.2f",totalbillamt);
    return 0;
}