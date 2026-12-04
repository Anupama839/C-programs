#include <stdio.h>
void swap(int *p,int *q)
{
    int temp;
    temp=*p;
    *p=*q;
    *q=temp;
}
int main()
{
int a=8,b=3;
swap(&a,&b);
printf("a=%d,b=%d\n",a,b);
}
