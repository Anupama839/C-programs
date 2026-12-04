#include <stdio.h>
int main()
{
    FILE *fp;
    char name[30], place[40];
    fp=fopen("data.txt","r");
    if(fp==NULL)
    {
        printf("error!");
        return 1;
    }
    fscanf(fp,"%s",name);
    fscanf(fp,"%s",place);


    printf("Name:%s",name);
    printf("Place: %s",place);
    fclose(fp);
    return 0;
}