#include <stdio.h>
#include <string.h>

int main() 
{
    char a[10];
    int i;
    printf("Enter a string:");
        scanf("%s",a);
    
    for(i=0; a[i]!='\0' ; i++)
    {
        if(a[i]=='c')
        {
            printf("Character 'c' found at index %d\n", i);
        }
    return 0;
}
}