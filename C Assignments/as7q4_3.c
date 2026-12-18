#include<stdio.h>
int main()
{   
    int x;
    printf("Enter a number: ");
    scanf("%d", &x);
    if(x%2==0 & x!=0)
    printf("even no.");
    else if(x!=0)
    printf("odd no.");
    else
    printf("niether ever nor odd");

    return 0;
}
