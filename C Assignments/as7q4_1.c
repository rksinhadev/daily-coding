//Write a program to check whether a given number is an even number or an odd number without using % operator.

#include <stdio.h>
int main()
{
    int x;
    printf("enter a no:- ");
    scanf("%d",&x);
    
    if (x==0)
        printf("nither odd nor even");
    else
    {
        x=x-x/10*10;
        printf(x==0||x==2||x==4||x==6||x==8 ? "even no." : "odd no.");
    }
   
    return 0;
}