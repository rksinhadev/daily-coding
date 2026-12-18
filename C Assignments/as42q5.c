#include<stdio.h>
#include<string.h>

void extract_string(char *,int,int,char *);

int main()
{
    char str[50], result[50];
    int a,b;
    printf("enter a string ");
    fgets(str,50,stdin);
    str[strlen(str)-1]='\0' ;
    printf("\nenter start index ");
    scanf("%d",&a);
    printf("\nenter end index ");
    scanf("%d",&b);
    extract_string(str,a,b,result);
    printf("\nthe Entered String is: %s",str);
    printf("\nthe indexed String is: %s",result);
    return 0;
}
void extract_string(char *str, int a, int b, char *result)
{
    int i,j;
    for(i=a,j=0;i<=b;i++,j++)
    result[j]=str[i];
    result[j]='\0' ;
}
