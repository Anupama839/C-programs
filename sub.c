#include <stdio.h>
int sub(int p,int q);
int main()
{
    int r=sub(8,5);
    printf("Difference is %d",r);
    return 0;
}
int sub(int p,int q)
{
    return p-q;
}