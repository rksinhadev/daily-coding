#include <stdio.h>
int sum_sq(int);
int main()
{
    int x;
    printf("Enter no. the terms:-");
    scanf("%d", &x);
    printf("the sum is %d", sum_sq(x));
    return 0;
}

int sum_sq(int n)
{
    if (n == 1)
        return 1;
    return n*n + sum_sq(n - 1);
}