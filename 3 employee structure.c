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
struct employee e1={86,"dhanaji",100000};
printf("employee ID is:%d",e1.empno);
printf("\nemployee name is:%s",e1.ename);
printf("\nemployee salary is:%.2f",e1.salary);
struct employee e2={107,"bhanu",100000};
printf("\n\nemployee ID is:%d",e2.empno);
printf("\nemployee name is:%s",e2.ename);
printf("\nemployee salary is:%.2f",e2.salary);
struct employee e3={81,"sai",100000};
printf("\n\nemployee ID is:%d",e3.empno);
printf("\nemployee name is:%s",e3.ename);
printf("\nemployee salary is:%.2f\n",e3.salary);
}
    