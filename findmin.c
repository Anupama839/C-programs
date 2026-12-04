#include <stdio.h>
int smallest(int arr[],int n);
int main()
{
    int i,n=3,a[3],minimum;
    printf("Enter elements:");
    for(i=0;i<3;i++)
    {
        scanf("%d",&a[i]);
    }
    minimum=smallest(a, n);
    printf("Smallest element is  %d\n",minimum);
    return 0;
}
int smallest(int arr[],int n)
{
    int i,minimum=arr[0];
    for(i=1;i<n;i++)
    {
       if(arr[i]<minimum)
       {
        minimum=arr[i];
       }
    }
return minimum;
}