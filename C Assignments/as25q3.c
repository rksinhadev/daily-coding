#include <stdio.h>
void print_odd_nat(int);
int main()
{
    int x;
    printf("enter a number:- ");
    scanf("%d", &x);
    print_odd_nat(x);
    return 0;
}

void print_odd_nat(int n)
{
    if (n > 1)
        print_odd_nat(n - 1);
    printf("%d ", 2*n-1);
}