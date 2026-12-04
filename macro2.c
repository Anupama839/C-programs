#include <stdio.h>
#define SQUARE(x) ((x)*(x))
int main()
{
    int a;
    printf("Enter a number:");
    scanf("%d",&a);
   printf("Square of the number:%d\n", SQUARE(a));
return 0;
}