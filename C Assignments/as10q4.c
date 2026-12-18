/* Write a program which takes the month number as an input and display number of 
days in that month.*/
#include <stdio.h>
int main(){
    int m;
    printf("Enter the month number (1-12): ");
    scanf("%d", &m);
    if(m==0 || m>12)
    printf("Invalid month number. Please enter a number between 1 and 12.");
    else if(m==2)
    printf("Number of days in February is 28");
    else if(m<=6 && m%2==0)
    printf("Number of days in this month is 30");
    else if(m<=7 && m%2!=0)
    printf("Number of days in this month is 31");
    else if(m>=8 && m%2==0)
    printf("Number of days in this month is 31");
    else
    printf("Number of days in this month is 30");
return 0;
}