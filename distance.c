#include<stdio.h>
main()
{
int x1,x2,y1,y2;float di;
printf("enter values x1,y1,x2,y2:");
scanf("%d%d%d%d",&x1,&y1,&x2,&y2);
di=sqrt(pow(x2-x1,2)+pow(y2-y1,2));
printf("distance is=%f",di);
}