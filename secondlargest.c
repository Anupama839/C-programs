#include <stdio.h>
int main()
{
    int i,n,a[10],largest,second;
    printf("Enter the size of the array:");
    scanf("%d",&n);
    printf("Enter elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    largest=second=a[0];
    for(i=0;i<n;i++)
    {
    if(a[i]>largest)
    {
        second=largest;
        largest=a[i];

    }
    else if(a[i]>second && a[i]!=largest)
    {
        second=a[i];
    }
}

 printf("Second largest:%d",second);
return 0;
}