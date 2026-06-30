#include<stdio.h>
#include<string.h>
struct employee
{
int empno;
char ename[20];
float salary;
}
main()
{
struct employee e={107,"bhanu",100000};
printf("employee ID is:%d",e.empno);
printf("\nemployee name is:%s",e.ename);
printf("\nemployee salary is:%.2f",e.salary);
}
    