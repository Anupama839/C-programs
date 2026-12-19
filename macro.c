# include <stdio.h>
#define Square(x) ((x)*(x))
int main()
{
    int x;
    printf("Enter a number:");
    scanf("%d",&x);
    printf("Square of the number: %d\n",Square(x));
    return 0;
}