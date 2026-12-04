#include <stdio.h>
int square(int x);
int main()
{
    int n,result;
    printf("enter a number:");
    scanf("%d",&n);
    result=square((n));
    printf("Square of the number:%d",result);
    return 0;
}
int square(int x)
{
    return x*x;
}