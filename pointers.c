#include <stdio.h>
void rectangle(float l,float b,float *area,float *perimeter);
int main()
{
    float l,b,a,per;
    float *p=&a;
  float *q=&per;
  printf("Enter length and breadth of the rectangle:");
  scanf("%f %f", &l, &b);
    rectangle(l,b,&a,&per);
    printf("Area is %.2f\n", *p);
    printf("Perimeter is %.2f\n", *q);
    return 0;
}
        
void rectangle(float l,float b,float *area,float *perimeter)
{
    *area= l*b;
    *perimeter=2*(l+b);
}