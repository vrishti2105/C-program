#include<stdio.h>
#include<math.h>
int main()
{
    printf("WAP to find Nth root of a number.\n");
    double a,b,c;
    printf("no. whose root is required:\n");
    scanf("%lf",&a);
    printf("degree of root required:\n");
    scanf("%lf",&b);
    c= pow(a,(1/b));
    printf("answer of the given root:%lf\n",c);
    return 0;
}