/*Write a program to take marks of 5 subjects from the user. Assume marks are given 
out of 100 and passing marks is 33. Now display whether the candidate passed the 
examination or failed.*/



#include<stdio.h>
int main()
{
    int h,e,m,s,c;
    printf("Enter marks obtain in Hindi English Math Science & Computer: ");
    scanf("%d %d %d %d %d",&h,&e,&m,&s,&c);
    h>=33 ? printf("Hindi: Pass\n"):printf("Hindi: Fail\n");
    e>=33 ? printf("English: Pass\n"):printf("English: Fail\n");
    m>=33 ? printf("Math: Pass\n"):printf("Math: Fail\n");
    s>=33 ? printf("Science: Pass\n"):printf("Science: Fail\n");
    c>=33 ? printf("Computer: Pass\n"):printf("Computer: Fail\n");

    if (h>=33 && e>=33 && m>=33 && s>=33 && c>=33)
    printf("Candidate Passed\n");
    else
    printf("Candidate Failed\n");

    return 0;
}