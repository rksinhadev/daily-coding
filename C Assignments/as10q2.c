/*Write a program to check whether a given character is an alphabet (uppercase), an 
alphabet (lower case), a digit or a special character.*/


#include<stdio.h>
int main()
{   
    char x;
    printf("Enter a character: ");
    scanf("%c", &x);
    if(x >= 65 && x <= 90)
    printf("The character is an uppercase alphabet.\n");
    else if(x >= 97 && x <= 122)
    printf("The character is a lowercase alphabet.\n");
    else if(x >= 48 && x <= 57)
    printf("The character is a digit.\n");
    else
    printf("The character is a special character.\n");

    
    return 0;
}