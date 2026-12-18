#include <stdio.h>
#include <string.h>
void search_all_occurrences(char *, char, int *);

int main()
{
    char str[50], ch;
    int arr[50]={0};
    printf("enter a string: ");
    fgets(str,50,stdin);
    str[strlen(str)-1]='\0' ;
    printf("\nenter a character: ");
    scanf("%c",&ch);
    search_all_occurrences(str,ch,arr);
}

void search_all_occurrences(char *str, char ch, int *arr)
{
    int i,j=0;
    for(i=0;str[i];i++)
    {
        if(str[i]==ch)
        {
            arr[j]= i;
            j++ ;
        }
    }
    if(j>0)
    {
    for(i=0;arr[i];i++)
    printf("\nIndices are %d",arr[i]);
    }
    else
    printf("\nno occurence");
}