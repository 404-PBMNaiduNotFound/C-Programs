#include <stdio.h>
main() 
{
float P,N,R,SI;
printf("enter P N R value");
scanf("%f%f%f",&P,&N,&R);
SI=P*N*R/100;
printf("simple interest is %f",SI);
}