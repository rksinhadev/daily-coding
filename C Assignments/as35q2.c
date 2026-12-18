#include<stdio.h>
#include<string.h>
int main()
{
    char arr[20];
    int i,len,temp;
    printf("Enter the strings");
    fgets(arr,20,stdin);
    arr[strlen(arr)-1]='\0';
    len=strlen(arr);
    printf("\nOriginal string is %s",arr);
    for(i=0;i<len;i++,len--)
    {
        temp=arr[i];
        arr[i]=arr[len-1];
        arr[len-1]=temp;
    }
    printf("\nReversed string is %s",arr);
}