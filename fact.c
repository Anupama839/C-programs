#include <stdio.h>
int fact(int n);
int main()
{
 int result,n;
 printf("Enter the number:");
 scanf("%d",&n);
result=fact(n);
printf("Factorial is %d\n",result);
return 0;
 }
 int fact(int n)
 {
    if(n==0)
    return 1;
    return n*fact(n-1);
}