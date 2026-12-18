//Write a program to check whether a given alphabet is in uppercase or lowercase.



#include<stdio.h>
int main()
{
    char x;
    printf("Enter any alphabet character: ");
    scanf("%c", &x);
    if(x>=65 & x<=90)
    printf("Uppercase Alphabet");
    else if(x>=97 & x<=122)
    printf("Lowercase Alphabet");
    else
    printf("Not an Alphabet");
    return 0;
}