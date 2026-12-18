#include <stdio.h>
int sum_odd_nat(int);
int main()
{
    int x;
    printf("Enter no. the terms:-");
    scanf("%d", &x);
    printf("the sum is %d", sum_odd_nat(x));
    return 0;
}

int sum_odd_nat(int n)
{
    if (n == 1)
        return 1;
    return 2*n-1 + sum_odd_nat(n-1);
}