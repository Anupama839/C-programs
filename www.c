#include <stdio.h>
int main()
{
    int a[4]={ 11,22,33,44};
    int i,n,key;
    printf("Enter a number to search:");
    scanf("%d",&key);
for(i=0;i<n;i++)
{
   if(a[i]==key)
   {
    printf("Found at ",i+1);
   }
else 
printf("Not found");
}
    return 0;
}