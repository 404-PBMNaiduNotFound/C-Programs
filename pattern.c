#include<stdio.h>
int main()
{
    int n,i,l;
    printf("enter number of * in last line:");
    scanf("%d",&l);
    for(n=1; n<=l; n++)
    {
        if(n%2!=0)
        {
            for(i=1; i<=n; i++)
            {
                printf("*");
            }
            printf("\n\v");
        }
    }
}