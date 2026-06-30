#include<stdio.h>
main()
{
    int t=0,e,m,p,c,b,pc,ed;
    float per=0;
    printf("enter marks e m p c b pc ed:");
    scanf("%d%d%d%d%d",&e,&m,&p,&c,&b,&pc,&ed);
    t=e+m+p+c+b+pc+ed;
    per=(t/280.0)*100;
    printf("the total is:%d out of 280,\npercentage is:%f",t,per);
}