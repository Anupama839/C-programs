#include <stdio.h>
void add(int a ,int b);
int main()
{
    add(4,9);
    return 0;
}
void add(int a ,int b)
{
    printf("Sum is %d",a+b);
}