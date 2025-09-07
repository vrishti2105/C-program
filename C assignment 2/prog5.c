#include<stdio.h>
int main()
{
    int a,b,med;
    printf("enter the value of a");
    scanf("%d",&a);
    printf("enter the value of b");
    scanf("%d",&b);
    med=a;
    a=b;
    b=med;
    printf("value of a=%d\n",a);
    printf("value of b=%d\n",b);
    return 0;
}