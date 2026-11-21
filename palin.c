#include <stdio.h>
int main ()
{
    int n, original ,reverse=0,balance;
    printf("enter a numnber:");
    scanf("%d",&n);
    while(n==reverse)
    {
        balance=n%10;
        reverse=reverse*10+balance;'
        n=n/10;
    }
if(reverse==original)
    printf("the number is a palindrome");
else
    printf("the number is not a palindrome");
    return 0;
}