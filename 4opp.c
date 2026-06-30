#include<stdio.h>
main()
{ 
int a,b,c,d,sum,sub,mul;float div;
printf("enter 4 numbers:");
scanf("%d%d%d%f",&a,&b,&c,&d);
sum=a+b+c+d;sub=a-b-c-d;mul=a*b*c*d;div=a/b;
printf("result of %d and %d and %d and %d\t=\nsum=%d\nsub=%d\nmul=%d\ndiv=%f\n",a,b,c,d,sum,sub,mul,div);
}
