#include<stdio.h>
#include<string.h>
void con_upp(char*);
int main()
{
    char str[50];
    printf("enter a string");
    fgets(str,50,stdin);
    str[strlen(str)-1]='\0' ;
    printf("\n%s",str);
    con_upp(str);
    printf("\n%s",str);
}

void con_upp(char *str)
{
    int i;
    for(i=0;str[i];i++)
    if(str[i]>='a' && str[i]<='z')
    str[i]-=32;
}