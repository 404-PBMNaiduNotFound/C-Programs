#include<stdio.h>

int main()
{
    int i,n;
    printf("enter n value:");
    scanf("%d",&n);
    printf("the %d natural numbers are:",n);
    for(i=1;i<=n;i++)
    {
    printf("\n%d",i);
    }
    }