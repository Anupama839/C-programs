#include <stdio.h>
struct Employee
{
    int a;
    float b;
    char c[100];
};
void main()
{
    struct Employee e1;
    printf("Enter name:");
    scanf("%s",e1.c);
    printf("Enter id:");
    scanf("%d",&e1.a);
    printf("Enter salary:");
    scanf("%f",&e1.b);
printf("Name:%s\n",e1.c);
printf("ID:%d\n",e1.a);
printf("Salary:%f\n",e1.b);
}