#include <stdio.h>
void print_even_nat(int);
int main()
{
    int x;
    printf("enter a number:- ");
    scanf("%d", &x);
    print_even_nat(x);
    return 0;
}

void print_even_nat(int n)
{
    if (n > 1)
        print_even_nat(n - 1);
    printf("%d ", 2*n);
}