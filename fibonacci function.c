#include <stdio.h>
int add(int n)
{
    if(n==0)
    return 0;
    if(n==1)
    return 1;
    return add(n-1)+add(n-2);
}
int main()
{
    int n,i;
    printf("Enter the number of terms:");
    scanf("%d",&n);
    printf("Fibonacci series:");
    for(i=0;i<n;i++)
    {
        printf("%d\n",add(i));
    }
    return 0;
}