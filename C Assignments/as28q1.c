#include <stdio.h>
int fact(int);
int main()
{
    int x;
    printf("Enter no. the terms:-");
    scanf("%d", &x);
    printf("the fact of %d is %d",x,fact(x));
    return 0;
}

int fact(int n)
{
    if (n == 0)
        return 1;
    return n * fact(n - 1);
}