#include <stdio.h>
int sum(int arr[],int n);
int main()
{
    int n,a[10],add;
    int i;
    printf("Enter array size:");
    scanf("%d",&n);
    printf("Enter elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
   add= sum(a, n);
printf("Sum of the array is %d",add);
return 0;
}
int sum(int arr[],int n)
{
    int i, total=0;
    for(i=0;i<n;i++)
{
    total = total+arr[i];
}
    return total;
}