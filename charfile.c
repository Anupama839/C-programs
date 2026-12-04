#include <stdio.h>
int main()
{
    FILE *fp;
    char c='A';
fp=fopen("student","w");
    if(fp==NULL)
    {
        printf("Can't Open ");
        return 0;
    }
    
    fputc(c, fp);
    printf("DONE");
    fclose(fp);
    return 0;
}