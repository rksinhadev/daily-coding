#include <stdio.h>
void print_sq_nat(int);
int main()
{
    int x;
    printf("enter a number:- ");
    scanf("%d", &x);
    print_sq_nat(x);
    return 0;
}

void print_sq_nat(int n)
{
    if (n > 1)
        print_sq_nat(n - 1);
    printf("%d ", n*n);
}