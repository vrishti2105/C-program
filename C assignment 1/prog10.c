#include<stdio.h>
#include<math.h>
int main()
{
    printf("WAP for compound interest.\n");
    double A,P,r,n,x,y,z;
    printf("principal:\n");
    scanf("%lf",&P);
    printf("rate of interest:\n");
    scanf("%lf",&r);
    printf("no. of times interest is compounded:\n");
    scanf("%lf",&n);
    x= r/100;
    y= 1+x;
    z= pow(y,n);
    A= P*z-P;
    printf("amount is:%lf",A);
    return 0;
}