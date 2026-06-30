
#include<stdio.h>
#include<ctype.h>
main()
{
char ch;
ch=getchar(); 
ch=islower(ch)>0?toupper(ch):isupper(ch)>0?tolower(ch):isdigit(ch)?printf("not alphabet"):isupper;
putchar(ch);
}
    