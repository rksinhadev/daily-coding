//Write a program to check whether roots of a given quadratic equation are real & distinct, real & equal or imaginary roots
#include <stdio.h>
int main()
{
    float x,y,s,p,d;
    printf("enter two roots of the quadratic eqn: ");
    scanf("%f %f",&x,&y);
    s=x+y;
    p=4*x*y;
    d=s*s-p;
    if(d>0)
    printf("roots are unequal and real");
    else if(d==0)
    printf("roots are equal and real");
    else if(d<0)
    printf("roots are imaginary");
    else
    printf("invalid input");
    return 0;
}