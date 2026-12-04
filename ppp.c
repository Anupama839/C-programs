#include <stdio.h>
int main()
{
    int a=9;
    int *p;
    p=&a;
printf("value of a %d\n",a);
printf("value of p %d\n",*p);
return 0;
}