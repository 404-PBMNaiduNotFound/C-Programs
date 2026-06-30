#include<stdio.h>
#include<string.h>
struct employee
{
int empno;
char ename[20];
float salary;
};
main()
{
struct employee e1;
printf("enter 1st employee ID,salary,name:");
scanf("%d%f",&e1.empno,&e1.salary);
gets(e1.ename);
printf("employee ID is:%d,\nemployee name is:%s,\nemployee salary is:%.2f",e1.empno,e1.ename,e1.salary);
struct employee e2;
printf("\n\nenter 2nd employee ID,salary,name:");
scanf("%d%f",&e2.empno,&e2.salary);
gets(e2.ename);
printf("employee ID is:%d,\nemployee name is:%s,\nemployee salary is:%.2f",e2.empno,e2.ename,e2.salary);
struct employee e3;
printf("\n\nenter 3rd employee ID,salary,name:");
scanf("%d%f",&e3.empno,&e3.salary);
gets(e3.ename);
printf("employee ID is:%d,\nemployee name is:%s,\nemployee salary is:%.2f",e3.empno,e3.ename,e3.salary);
}