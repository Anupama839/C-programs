#include <stdio.h>
int add (int a,int b,int c);
int main(){
    int sum=add(5,7,9);
    printf("Sum is %d",sum);
    return 0;
}
int add (int a,int b,int c)
{
    return a+b+c;
}