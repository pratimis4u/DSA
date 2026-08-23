#include<stdio.h>
struct employee
{
    char name[30];
    int empId;
    float salary;
};
void main()
{
    struct employee emp={"supratim",23016,100000.00};
    printf("name:%s\n",emp.name);
    printf("Id:%d\n",emp.empId);
    printf("salary:%f\n",emp.salary);
}

