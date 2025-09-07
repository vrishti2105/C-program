#include<stdio.h>
#include<math.h>
int main()
{
    printf("WAP for area of circle.\n");
    double a,r;
    double pi=3.14;
    printf("radius of circle:\n");
    scanf("%lf", &r);
    a= pi*r*r;
    printf("area of circle:%lf",a);
    return 0;
}