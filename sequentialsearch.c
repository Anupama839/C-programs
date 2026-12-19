#include <stdio.h>
int main()
{
    int a[4];
    int i,key;
    printf("Enter array elements upto 4:");
    for(i=0;i<4;i++)
    {
        scanf("%d",a[i]);
    }
    printf("Enter a number to search:");
    scanf("%d",&key);
for(i=0;i<4;i++)
{
   if(a[i]==key)
   {
    printf("Found at ",i+1);
   }
else 
{
printf("Not found");
}
}
    return 0;
}