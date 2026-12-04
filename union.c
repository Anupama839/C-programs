#include<stdio.h>
union mark
{
    int totalmark;
    char grade;
};
void main()
{
    char good;
    union mark m;
    m.totalmark=98;
 printf("Mark Scored %d\n",m.totalmark);
    m.grade=good;
    printf("Grade Achieved %c\n",m.grade);
}