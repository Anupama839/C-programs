#include <stdio.h>
int main()
{
    int i,n,a[10],smallest,second;
    printf("Enter the size of the array:");
    scanf("%d",&n);
    printf("Enter elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    smallest=second=a[0];
    for(i=0;i<n;i++)
    {
    if(a[i]<smallest)
    {
        second=smallest;
        smallest=a[i];

    }
    else if(a[i]<second && a[i]!=smallest)
    {
        second=a[i];
    }
}

 printf("Second smallest:%d",second);
return 0;
}