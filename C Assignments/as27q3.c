#include <stdio.h>
int sum_even_nat(int);
int main()
{
    int x;
    printf("Enter no. the terms:-");
    scanf("%d", &x);
    printf("the sum is %d", sum_even_nat(x));
    return 0;
}

int sum_even_nat(int n)
{
    if (n == 1)
        return 2;
    return 2 * n + sum_even_nat(n - 1);
}