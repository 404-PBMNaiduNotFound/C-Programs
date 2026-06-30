#include<stdio.h>
#include<string.h>
int main()
{
    char str[50];
    printf("enter a string:");
    gets(str);
    printf("the given string is :%s",str);
    printf("\nthe length of the string is:%d",strlen(str));
    printf("\nthe reverse order of string is:\n");
    for(int i=strlen(str); i>=0; i--)
    {
        printf("%c",str[i]);
    }
}
