//Write a program to calculate average of three integers. Numbers are given by the user
#include<stdio.h>
int main()
{
    int a,b,c;
    float avg;

    printf("enter any three integers to find out its average: ");
    scanf("%d %d %d",&a,&b,&c);
    avg=(a+b+c)/3.0;
    printf("the average is: %.2f",avg);

    return 0;
}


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






//Write a program to calculate simple interest.
#include<stdio.h>
int main()
{
    float p,r,t;
    printf("enter principle rate and time to find out SI: ");
    scanf("%f %f %f",&p,&r,&t);
    printf("the SI is: %.2f",(p*r*t)/100);

    return 0;
}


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






//Write a program to ask user the cost price and selling price banana per dozen. Calculate the profit or loss earned upon selling 25 bananas.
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


//Write a program to input a character from the user and print its ASCII code.
#include<stdio.h>
int main()
{
    char x;
    printf("enter a character to print its ASCII value: ");
    scanf("%c",&x);
    printf("\nthe ASCII value is: %d",x);

    return 0;
}



//Write a program to input an ASCII code from the user and print its corresponding character
#include<stdio.h>
int main()
{
    int x;
    printf("enter a interger no. between 0-255 to find out its ASCII character: ");
    scanf("%d",&x);
  if (x>255)
        printf("invalid no. entered");
    else
         printf("the Corresponding character is: %c",x);

    return 0;
}


//Write a program to input three characters from the user and display characters with 
//their corresponding ASCII codes.
#include<stdio.h>
int main()
{
    char x,y,z;
    printf("enter any three character to print its ASCII values code: ");
    scanf("%c %c %c",&x,&y,&z);
    printf("\nthe ASCII value of %c is %d, %c is %d & %c is %d",x,x,y,y,z,z);

    return 0;
}







/*WAP to take date as an input in below given format and convert the date format and display the result as given below.
User Input date format - “DD/MM/YYYY" (27/11/2022)
Output format - “Day - DD , Month - MM , Year - YYYY” (Day - 27 ,Month - 07 , 
Year-2022)*/
#include<stdio.h>
int main()
{
    int d,m,y;
    printf("enter Day, Month & Year in DD/MM/YYYY format: ");
    scanf("%d/%d/%d",&d,&m,&y);
    printf("Day-%d, Month-%d, Year-%d",d,m,y);
    return 0;

}


/* WAP to take time as an input in below given format and convert the time format and display the result as given below.
User Input date format - “HH:MM” 
Output format -“HH hour and MM Minute” */
#include<stdio.h>
int main()
{
    int h,m;
    printf("enter Hour and Minute in HH:MM format: ");
    scanf("%d:%d",&h,&m);
    printf("%d Hour and %d Minute",h,m);
    return 0;
    
}