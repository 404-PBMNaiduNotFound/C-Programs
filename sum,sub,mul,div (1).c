#include<stdio.h>
main()
{
float a,b,c,sum,sub,mul,div;
printf("enter 3 numbers:");
scanf("%f%f%f",&a,&b,&c);
sum=a+b+c;sub=a-b-c;mul=a*b*c;div=a/b/c;
printf("result of %f and %f and %f =\n sum=%f\n,sub=%f\n,mul=%f\n,div=%f",a,b,c,sum,sub,mul,div);
}