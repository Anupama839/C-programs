#include <stdio.h>
void square(int arr[],int n);
int main()
{
    int i,n=4,a[4];
    printf("Enter 4 numbers:");
    for(i=0;i<4;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("The array is ");
    for(i=0;i<4;i++)
    {
        printf("%d",a[i]);
    }
    printf("\n");
    square(a, n);
    return 0;
}
void square(int arr[],int n)
{
    int i,sq;
    printf("squares :");
    for(i=0;i<n;i++)
    {
        sq=arr[i]*arr[i];
        printf("%d",sq);
    }
    printf("\n");
    }
