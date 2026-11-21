#include <stdio.h>
#include <string.h>

int main() {
    char a[5]="abcd";
    printf("Enter astring: ");
    scanf("%s", a);
    int i=0;
    for(i=0;i<5;i++)
        if(a[i]=='c')
        {
            printf("Character 'c' found at index %d\n", i);
        }
    return 0;
}