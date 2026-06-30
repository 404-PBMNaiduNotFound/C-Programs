#include<stdio.h>

int main()
{
    int lar,sma,a,b;
    float avg;
    printf("enter two numbers:");
    scanf("%d%d",&a,&b);
    lar=(a>b)?a:b;
    sma=(b>a)?a:b;
    avg=(lar+sma)/2.0;
    printf("the largest number is :%d,\nthe smallest number is :%d,\n average of largest and smallest is :%.2f",lar,sma,avg);
}