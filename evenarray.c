#include <stdio.h>
int main()
{
    int a[10],n,i;
    printf("Size of the array:");
    scanf("%d",&n);
    printf("Enter elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Even numbers are:\t\n");
    for(i=0;i<n;i++)
    if(a[i]%2==0)
    {
        printf("%d\n",a[i]);
    }
    return 0;
}