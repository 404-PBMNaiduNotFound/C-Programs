#include<stdio.h>
main()
{
char ch;
scanf("%c",&ch);
printf("%c",ch);
char s;
scanf("%c",&s);
printf("%[^\n]%*c",s);
int a;
scanf("%d"&a);
printf("%d",a);
}