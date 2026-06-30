#include<stdio.h>

int main()
{
    int c,s,m,marks,bonus=25;
    printf(" enter marks :\nand enter category:");
    scanf("%d%d",&m,&c);goto label;
    if(c==s)
    {
        m=m+bonus;
    }label:
   printf("\nmarks is %d",m);
}