#include<stdio.h>
#include<math.h>
int main()
{
    printf("WAP for simple interest\n");
    double P,R,T,SI;
    printf("Principal:\n");
    scanf("%lf",&P);
    printf("Rate of interest:\n");
    scanf("%lf",&R);
    printf("Time:\n");
    scanf("%lf",&T);
    SI= (P*R*T)/100;
    printf("Simple interest:%lf",SI);
    return 0;
}