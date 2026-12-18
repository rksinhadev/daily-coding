//Write a program to ask user about the cost price and selling price banana per dozen. 
//Calculate the profit or loss earned upon selling 25 bananas.


#include<stdio.h>
int main()
{
    float cp,sp,pl;
    printf("enter cost price of 1 dozen banana: ");
    scanf("%f",&cp);
    printf("\nenter selling price of 1 dozen banana: ");
    scanf("%f",&sp);
    pl=(sp-cp)/12;
    if (cp>sp)
        printf("you have loss of : %.2f upon selling 25 bananas",25*pl);    
    else
        printf("you have profit of: %.2f upon selling 25 bananas",25*pl);

    return 0;
}