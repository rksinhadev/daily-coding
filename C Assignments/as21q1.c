#include<stdio.h>
float area(float); 

int main()
{
    int y;
    float x;
    printf("enter radius to find area:- ");
    scanf("%d",&y);
    x=area(y);
    printf("%.2f",x);
    return 0;
}
float area(float x)
{
    float rad;
    rad = 3.14 * x * x;
    return rad;
}