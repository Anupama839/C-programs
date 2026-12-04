#include <stdio.h>
void change(int x);
int main()
{
    int a=5;
    change(a);
printf("a= %d\n",a);
return 0;
}
void change(int x)
{
    x=400;
    printf("x=%d",x);
}