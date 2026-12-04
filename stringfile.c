#include <stdio.h>
int main()
{
    FILE *fp;
    char str[30];
    fp=fopen("student.txt","w");
    if(fp==NULL)
    {
        printf("!!!!");
    }
    fputs(str,fp);
    fclose(fp);
    return 0;
}