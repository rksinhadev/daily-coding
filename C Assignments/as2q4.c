//Write a program to calculate volume of a cuboid

#include<stdio.h>
int main()
{
    float l,w,h;
    printf("enter lenghth width and height to find out the volume of cuboid: ");
    scanf("%f %f %f",&l,&w,&h);
    printf("the volume of cuboid is: %.2f",l*w*h);

    return 0;
}