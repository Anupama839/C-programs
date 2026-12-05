#include <stdio.h>
int main()
{
    int arr[3]={1,4,6}; 
    int *p= arr;
    int i,max;
    max=*p;
    for (i=0;i<3;i++)
    {
        if (*(p+i)>max)
        {
            max= *(p+i);
        }
    }
    printf("Largest %d\n",*(p+i));
return 0;
}