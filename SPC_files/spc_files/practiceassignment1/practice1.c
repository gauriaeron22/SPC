#include<stdio.h>


/*int main()
{
    float p,r,t,si;
    scanf("%f %f %f",&p,&r,&t);
    si=(p*r*t)/100;
    printf("%.2f",si);
    return 0;
}*/
/*int main()
{
    float c,f;
    scanf("%f",&c);
    f=(c*9/5)+32;
    printf("%.2f",f);

}*/
/*#include<math.h>
int main()
{
    double n;//use double here to avoid negative
    scanf("%lf",&n);
    printf("%.2lf",sqrt(n));
    return 0;
}*/
#define PI 3.14
int main()
{
    float radius,area;
    scanf("%f",&radius);
    area = PI*radius*radius;
    printf("%.2f",area);
    return 0;


}

