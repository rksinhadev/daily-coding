//Write a program to calculate area of a rectangle. Input appropriate data from the user.


#include<stdio.h>
int main()
{
    float l,b;
    printf("enter length and breadth to find out the area of rectangle: ");
    scanf("%f %f",&l,&b);
    printf("the area of rectangle is: %.2f",l*b);

    return 0;
}
