//Write a program to calculate circumference of a circle.


#include<stdio.h>
int main()
{
    float r;
    printf("enter radius to find out the circumference of the circle: ");
    scanf("%f",&r);
    printf("circumference of circle is %.2f ",2*3.14*r);

    return 0;
}