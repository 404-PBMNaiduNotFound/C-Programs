#include<stdio.h>
main()
{
char s[100];
scanf("%[^\n]%*c",&s);
printf("Hello, World!");
printf("\n%s",s);
}
