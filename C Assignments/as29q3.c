#include<stdio.h>
int main()
{
    int a[10],se,so,i;
    printf("Enter 10 number: ");
    for ( i = 0,se=0,so=0; i < 10; i++)
    {
        scanf("%d",&a[i]);
        if (a[i]%2==0)
        se=se+a[i];
        else
        so=so+a[i];
    }
    printf("sum of even is %d",se);
    printf("\nsum of odd is %d",so);

    return 0;
}