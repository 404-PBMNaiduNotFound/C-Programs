#include<stdio.h>
main()
{
    int t=0,e,m,p,c,b;
    float per=0;
    printf("enter marks e m p c b:");
    scanf("%d%d%d%d%d",&e,&m,&p,&c,&b);
    t=e+m+p+c+b;
    per=((e+m+p+c+b)/500.0)*100;
    printf("the total is:%d and percentage is:%f",t,per);
}