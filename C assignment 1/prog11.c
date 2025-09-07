#include<stdio.h>
#include<math.h>
int main()
{
    printf("WAP to calculate the gross salary of a person.\n");
    double gross,basic,da,ta;
    printf("basic salary of person:\n");
    scanf("%lf", &basic);
    da= (0.1)*basic;
    ta= (0.12)*basic;
    gross= basic+da+ta;
    printf("gross salary of person is:%lf", gross);
    return 0;
}