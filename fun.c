#include <stdio.h>
int add(int a,int b);
int main()
{
    int s= add(4,7);
    printf("Sum is %d",s);
    return 0;
}
int add(int a,int b)
{
    return a+b;
}