#include<stdio.h>
int great(int*,int);
int main()
{
    int a[5];
    printf("enter five number: -");
    for(int i=0;i<5;i++)
    scanf("%d",&a[i]);
    printf("the greatest number in array is: %d -", great(a,5));
    return 0;

}
int great(int a[],int size)
{
    int great=a[0];
    for(int i=1;i<size;i++)
    if(a[i]>great)
    great=a[i];
    return great;
}