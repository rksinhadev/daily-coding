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
    int n, r, perm;
    printf("enter n and r to check no. of permutations:- ");
    scanf("%d %d", &n, &r);
    perm = fact(n) / fact(n - r);
    printf("%d", perm);
    return 0;
}