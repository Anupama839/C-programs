#include <stdio.h>
int main()
{
    FILE *fp;
    fp=fopen("student.txt","w");
    if(fp==NULL)
    {
        printf("File cannot open");
    }
    else
    {
        printf("File opened successfully");
    }
    fclose(fp);
    return 0;
}