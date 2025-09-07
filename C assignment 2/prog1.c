#include<stdio.h>
#include<math.h>
int main()
{
    int x,y;
    double z,t;
    printf("enter no.y");
    scanf("%d",&y);
    x= sqrt(y);
    printf("value of x:%d\n",x);
    printf("enter no.z");
    scanf("%lf",&z);
    t= sin(z);
    printf("enter value of t:%lf",t);

    return 0;
}