#include<stdio.h>
#include<math.h>
int main()
{
    int a,b,c;
    double mean;
    printf("enter a\b");
    scanf("%d",&a);
    printf("enter b\b");
    scanf("%d",&b);
    mean=(double)((a+b)/2);
    printf("mean:%lf",mean);
    return 0;
}