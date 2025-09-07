#include<stdio.h>
#include<math.h>
int main()
{
    printf("WAP to add, substract, multiply, divide numbers.\n");
    int a,b,c,d,e,f;
    printf("enter the value of a:\n");
    scanf("%d",&a);
    printf("enter the value of b:\n");
    scanf("%d",&b);
    c= a+b;
    printf("sum of a and b:%d\n",c);
    d= a-b;
    printf("subtraction of a and b:%d\n",d);
    e= a*b;
    printf("multiplication of a and b:%d\n",e);
    f= a/b;
    printf("division of a and b:%d\n",f);
    return 0;
}