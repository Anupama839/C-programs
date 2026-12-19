#include <stdio.h>
int main()
{
    int a[10][10],b[10][10],c[10][10],i,j,k,r1,c1,r2,c2;

    printf("Enter rows of the first matrix:");
    scanf("%d",&r1);
printf("Enter coloumns of the first matrix:");
    scanf("%d",&c1);
    printf("Enter rows of the second matrix:");
    scanf("%d",&r2);
printf("Enter coloumns of the second matrix:");
    scanf("%d",&c2);
    if(c1!=r2)
    {
        printf("Matrix Multiplication is not possible!");
    }
    
    printf("enter elements of first matrix:");
for(i=0;i<r1;i++)
{
for(j=0;j<c1;j++)
{
    scanf("%d", &a[i][j]);
}
}
printf("enter elements of second matrix:");
for(i=0;i<r2;i++)
{
for(j=0;j<c2;j++)
{
scanf("%d", &b[i][j]);
}
}
printf("First matrix:\n\t",a[i][j]);
for(i=0;i<r1;i++)
{
    for(j=0;j<c1;j++)
    {
printf("%d\t, a[i][j]");
    }
    printf("\n");
}
printf("Second Matrix:\n",b[i][j]);
for(i=0;i<r2;i++)
{
    for(j=0;j<c2;j++)
    {
        printf("%d\t" ,b[i][j]);
    }
    printf("\n");
}
for(i=0;i<r1;i++)
{
for(j=0;j<c2;j++)
{ 
c[i][j]=0;
for(k=0;k<c1;k++)
{
c[i][j]=c[i][j]+a[k][j]*b[i][j];
}
}
}
printf("Resultant matrix");
for(i=0;i<r1;i++)
{
for(j=0;j<c2;j++)
{
printf("%d",c[i][j]);
}
printf("\n");
}
return 0;
}
