#include <stdio.h>
union product
{
    int quantity;
    char grade;
};
void main()
{
    union product P;
    P.quantity=50;
    printf("Quantity:%d\n",P.quantity);
    P.grade='A';
    printf("Grade:%c\n",P.grade);
}