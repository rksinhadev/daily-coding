//Write a program to check whether the given number is even or odd using a bitwise operator

#include<stdio.h>
int main()
{   
    int x;
    printf("Enter a number: ");
    scanf("%d", &x);
    if(x==0)
    printf("niether ever nor odd");
    else
    {
    x=x^1;
    printf(x%2==0? "odd no." : "even no." );
    return 0;
    }
}
//one more condition also satisfies
//x&1==0 even no. else odd no.