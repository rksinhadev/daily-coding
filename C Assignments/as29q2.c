#include <stdio.h>
int main()
{
    int a[10], s, i;
    float avg;
    printf("Enter 10 numbers:- ");
    for (i = 0; i <= 9; i++)
        scanf("%d", &a[i]);
    for (s = 0, i = 0; i <= 9; i++)
        s = s + a[i];
        avg= s/10.0 ;
    printf("sum is %.2f", avg);
    return 0;
}