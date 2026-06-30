#include<stdio.h>
int main()
{
    int n;
    printf("enter a year:");
    scanf("%d",&n);
    if(n%4==0&&n%100!=0||n%400==0)
    {
        printf("the year %d is leaf year",n);
    }
    else {
        printf("the year %d is not a leaf year",n);
    }
}