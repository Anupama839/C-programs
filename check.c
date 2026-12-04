#include <stdio.h>
int check(int a);
int main()
{
    int a;
 printf("enter a number:");
scanf("%d",&a);
if(check(a))
printf("Divisible by %d\n",a);
else 

    printf("Not divisible %d\n",a);
return 0;
}

int check(int a)
{
    return a%2==0;
}