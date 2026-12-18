#include <stdio.h>
int fact(int); 
int fact(int x)
{
    int i = 1, j = 1;
    while (i <= x)
    {
        j = i * j;
        i++;
    }
    return j;
}
int main()
{
    int n, r, comb;
    printf("enter n and r to check no. of combination:- ");
    scanf("%d %d",&n,&r);
    comb=fact(n)/(fact(n-r)*fact(r));
    printf("%d", comb);
    return 0;
}