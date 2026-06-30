#include<stdio.h>
#include<math.h>
main()
{
    float a,b,c,x1,x2;
    printf("enter a b c valves :");
    scanf("%f,%f,%f",&a,&b,&c);
    x1=(-b+(sqrt(b*b-4*a*c)))/2*a;
    x2=(-b-(sqrt(b*b-4*a*c)))/2*a;
    printf("the x1 is:%.2f and x2 is:%.2f",x1,x2);
}