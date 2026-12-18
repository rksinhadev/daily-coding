#include<stdio.h>
int main()
{
    char b;
    scanf("%c",&b);
    if(b>='A' && b<='Z')
    printf("uppercase");
    else if(b>='a' && b<='z')
    printf("lowercase");
    else
    printf("not alphabet");
    return 0;
}