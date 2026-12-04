#include <stdio.h>
int main()
{
    FILE *fp;
    char name[20];
    fp=fopen("data.txt","w");
    if(fp==NULL)
    {
       printf("file cannot open");
       return 1;
    }
    fprintf(fp,"Name:\n");
    fclose(fp);
    printf("Data added successfully");
    return 0;
}