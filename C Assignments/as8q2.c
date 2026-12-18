//Write a program to print greater between two numbers. Print one number if both are the same.

#include<stdio.h>
int main()
{   
   int x,y;
   printf("Enter two numbers: ");
   scanf("%d %d",&x,&y);
   (x>y) ? printf("%d is greater",x) : printf("%d is greater",y);

    return 0;
}