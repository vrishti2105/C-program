#include<stdio.h>
#include<math.h>
/*WAP to find roots of a quadratic equation*/
int main()
{
    double a,b,c,dis,x,y,rp,ip;
    printf("enter a");
    scanf("%lf",&a);
    printf("enter b");
    scanf("%lf",&b);
    printf("enter c");
    scanf("%lf",&c);
    dis= (b*b)-(4*a*c);
    if(dis>0) 
    {x= ((-b)+sqrt(dis))/(2*a);
     y= ((-b)-sqrt(dis))/(2*a);
     printf("roots are=%lf\n%lf\n",x,y);
    }
    else if(dis==0)
    {x=(-b)/(2*a);
     printf("roots are same");
     printf("root is=%lf",x);
    }
    else if(dis<0)
    { rp= -b/(2*a);
      ip= sqrt(dis)/(2*a);
      printf("roots are complex and different");
      printf("x=%lf+%lf\n",rp,ip);
      printf("y=%lf-%lf\n",rp,ip);
    }
    return 0;
}
