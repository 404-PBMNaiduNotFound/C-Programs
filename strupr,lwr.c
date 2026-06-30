#include<stdio.h>
#include<string.h>
main()
{
char str[50]={"hello world"};
printf("the length of given string is :%d",strlen(str));
printf("the upper case of full string is:",strupr(str));
printf("the lower case of full string is:",strlwr(str));
}