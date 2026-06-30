#include<stdio.h>
main()
{
    int t=0,e,m,p,c,bc,pc,ed;
    float per=0;
    printf("enter marks e m p c bc pc ed:");
    scanf("%d%d%d%d%d",&e,&m,&p,&c,&bc,&pc,&ed);
    t=e+m+p+c+bc+pc+ed;
    per=((e+m+p+c+bc+pc+ed)/280.0)*100;
    printf("the total is:%d and percentage is:%f",t,per);
}