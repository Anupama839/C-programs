#include <stdio.h>
int main()
{
    float c, f ;
    printf("Enter the Degree Celsius :");
    scanf("%f",&c);
    f= c* 9.0/5.0 + 32;
    printf("Temperature in Fahrenheit: %.2f",f);
    return 0;
}