#include <stdio.h>
int sum_dig(int);
int main()
{
    int x;
    printf("Enter no. the terms:-");
    scanf("%d", &x);
    printf("the sum is %d", sum_dig(x));
    return 0;
}

int sum_dig(int n)
{
    if (n<10)
        return n;
    return n%10 + sum_dig(n/10);
}