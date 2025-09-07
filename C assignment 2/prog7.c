#include<stdio.h>
int main()
{
    printf(" WAP to utilize ternary operator\n");
    int a,b,c,largest;
    printf("enter a\n");
    scanf("%d",&a);
    printf("enter b\n");
    scanf("%d",&b);
    largest=(a>b?a:b);
    printf("the largest no.:%d",largest);
    return 0;
    


}