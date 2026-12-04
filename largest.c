#include <stdio.h>
int main()
{
    int n,a[10],i,largest;
    printf("Enter array size:");
    scanf("%d",&n);
    printf("Enter elements");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    largest=a[0];
    for(i=0;i<n;i++)
    {
if(a[i]>largest)
{
    largest=a[i];
}
    }
    printf("Largest element is %d",largest);

return 0;
}