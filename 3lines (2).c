#include<stdio.h>
main()
{
char ch;
scanf("%c",&ch);
printf("%c",ch);
char s;
scanf("%[^\n]%*c",&s);
printf("\n%s",s);
int a;
scanf("%d",&a);
printf("\n%d",a);
}