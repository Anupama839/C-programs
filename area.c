#include <stdio.h>
int main ()
{
    int b,h,area;
    printf("Enter base length: ");
    scanf("%d",&b);
    printf("Enter height: ");
    scanf("%d",&h);
    area = 0.5 * b * h;
    printf("Area of triangle is %d",area);
}