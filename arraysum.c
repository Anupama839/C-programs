#include <stdio.h>
int main()
{
    int a[3],i,sum=0;
    printf("Enter elements:");
    for(i=0;i<3;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<3;i++)
    {
    sum=sum+a[i];
    }
    printf("Sum of the array:%d",sum);
    return 0;
}