#include <stdio.h>
int main()
{
    int a[10],i,n,element,found=0;
    printf("Enter size:");
    scanf("%d",&n);
    printf("enter elements");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Enter the element to found:");
     scanf("%d",&element);
    for(i=0;i<n;i++)
    {
        if(a[i]==element)
        {
        found=1;
        break;
        }
    }
    if(found)
        {
            printf("Found%d",i+1);
        }
        else
        {
            printf("Not Found");
        }
        return 0;
}