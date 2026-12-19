#include <stdio.h>
int main()
{
    int units;
    float bill;
    printf("Electricity Bill Calculator\n");
    printf("_______________________________\n");
    printf("Enter the units consumed:");
    scanf("%d",&units);
    if(units<=100)
    {
        bill=units*2;
    }
else if(units<=200)
{
    bill=200+(units-100)*3;
}
else
{
    bill=200+300+(units-200)*5;
}
printf("Your Bill is=%.2f",bill);
return 0;
}