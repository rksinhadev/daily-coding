/*Write a program which takes the cost price and selling price of a product from the 
user. Now calculate and print profit or loss percentage.*/



#include <stdio.h>
int main()
{
    float c,s,p,l;
    printf("Enter the cost price of the item: ");
    scanf("%f",&c);
    printf("Enter the selling price of the item: ");
    scanf("%f",&s);
    p=s-c;
    l=c-s;
    if(s>c)
    printf("profit percent is %.2f",100*p/c);
    else if(s==c)
    printf("no profit no loss");
    else
    printf("loss percent is %.2f",100*l/c);

    return 0;
}