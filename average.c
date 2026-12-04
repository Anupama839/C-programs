#include <stdio.h>
int main()
{
    int a[10],i,n,sum=0;
    float average;
    printf("Enter the size of array:");
    scanf("%d",&n);
    printf("Enter array elements:");
    for(i=0;i<n;i++)
    {
    scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        sum=sum+a[i];
    }
    printf("Sum of the array is%d\n",sum);
    for(i=0;i<n;i++)
    {
        average=sum/n;
    }
    printf("Average of the array %f\n",average);
    return 0;
}