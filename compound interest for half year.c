#include<stdio.h>
main()
{
float p,n,r,ci,a;
printf("enter p n r values");
scanf("%f%f%f",&p,&n,&r);
a=p*pow((1+r/200),2*n);
printf("value of a is %f\n",a);
ci=a-p;
printf("compund intrest=%f",ci);
}