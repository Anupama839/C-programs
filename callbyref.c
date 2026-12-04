#include <stdio.h>
void change(int *x);
int main()
{
    int a=9;
    change(&a);
    printf("Original value %d\n",a);
    return 0;
}
void change(int *x)
{
    *x=100;
    printf("changed value %d\n",*x);
}