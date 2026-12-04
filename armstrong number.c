#include <stdio.h>
int main()
{int n, original ,digit,sum=0;
printf("enter a numnber:");
scanf("%d",&n);
original=n;
while (n!=0)
{
    digit=n%10;
    sum= sum+digit*digit*digit;
n=n/10;
}
if(sum==original)
printf("armstrong number");
else
printf("not");
return 0;
}