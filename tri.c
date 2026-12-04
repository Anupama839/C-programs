#include <stdio.h>
int area(int l,int b);
int main()
{
    int a,b,result;
    printf("enter length:");
    scanf("%d",&a);
    printf("enter breadth:");
    scanf("%d",&b);
    result=area(a,b);
    printf("Area of the rectangle is %d",result);
    return 0;
}
int area (int l,int b)
{
    return l*b;
}