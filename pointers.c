#include <stdio.h>
void circle(float r,float *area,float *perimeter);
int main()
{
    float r=7,a,per;
    float *p=&a;
  float *q=&per;
    circle(r,&a,&per);
    printf("Area is %f:",*p);
    printf("Perimeter is %f:",*q);
    return 0;
}
        
void circle(float r,float *area,float *perimeter)
{
    *area=3.14*r*r;
    *perimeter=2*3.14*r;
}