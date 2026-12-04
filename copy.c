#include <stdio.h>
int main()
{
    FILE *from,*to;
    char a;
    from =fopen("from.txt","r");
    to =fopen("to.txt","w");
    if (from==NULL)
    {
        printf("Error");
        return 1;
    }
   while((a=fgetc(from))!=EOF)
   {
    fputc(a,to);
   }
    fclose(from);
    fclose(to);
    printf("copied");
    return 0;

}