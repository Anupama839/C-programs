#include <stdio.h>
int odd(int arr[],int n);
int main()
{
    int a[3],i,n=3,num;
    printf("Enter 3 numbers:");
    for(i=0;i<3;i++)
    {
scanf("%d",&a[i]);
}
num=odd(a, n);
printf("Sum of odd numbers is %d\n",num);
return 0;
}
int odd(int arr[],int n)
{
    int i,sum=0;
    for(i=0;i<n;i++)
    {
        if(arr[i]%2==1)
        {
            sum=sum+arr[i];
        }
    }
    return sum;
}