#include <stdio.h>
void print_even_nat_rev(int);
int main()
{
    int x;
    printf("enter a number:- ");
    scanf("%d", &x);
    print_even_nat_rev(x);
    return 0;
}

void print_even_nat_rev(int n)
{
    printf("%d ", 2 * n);
    if (n > 1)
        print_even_nat_rev(n - 1);
}