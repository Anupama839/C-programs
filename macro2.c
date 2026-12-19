#include <stdio.h>
#define EVEN(x) ((x)%2)
int main()
{
    int a;
    printf("Enter a number:");
    scanf("%d",&a);
    if(a%2==0)
    {
   printf("An even number");
    }
    else 
    {
        printf("Not an even number!");
}
return 0;
}