#include <stdio.h>
int main()
{
    int a[3][4];
    int i,j,r,c;
    printf("Enter row and column size:");
    scanf("%d %d",&r,&c);
    printf("Enter elements:");
    for(i=0;i<r;i++)
    {
     for(j=0;j<c;j++)
     {
      scanf("%d",&a[i][j]);
     }
    }
    printf("The matrix is:\n\t");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("%d\t", a[i][j]);
        }
        printf("\n\t");
    }
}