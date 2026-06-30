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
struct employee e1={86,"dhanaji",100000};
printf("employee ID is:%d,\nemployee name is:%s,\nemployee salary is:%.2f",e1.empno,e1.ename,e1.salary);
struct employee e2={107,"bhanu",100000};
printf("\n\nemployee ID is:%d,\nemployee name is:%s,\nemployee salary is:%.2f",e2.empno,e2.ename,e2.salary);
struct employee e3={81,"sai",150000};
printf("\n\nemployee ID is:%d,\nemployee name is:%s,\nemployee salary is:%.2f",e3.empno,e3.ename,e3.salary);
}