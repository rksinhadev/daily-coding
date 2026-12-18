#include <stdio.h>
int main()
{
    int i,n;
    printf("enter size of array: ");
    scanf("%d",&n);
    int a[n] , b[n];
    for(i=0;i<n;i++)
    {
    printf("enter %d element",i+1);
    scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    b[i]=a[i] ; 
    printf("%d",b[i]);



}
