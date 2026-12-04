#include <stdio.h>
struct employee
{
    int id;
    float salary;
    char name[10];
};
void main()
{
struct employee e;
printf("Enter ID:");
scanf("%d",&e.id);
printf("Name:");
scanf("%s",&e.name);
printf("Salary:");
scanf("%f",&e.salary);
printf("EMPLOYEE DETAILS\n");
printf("------------------\n");
printf("Empolyee ID:%d\n",e.id);
printf("Name of the employee:%s\n",e.name);
printf("Salary of the employee:%f\n",e.salary);
}S