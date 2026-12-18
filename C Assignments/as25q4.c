#include <stdio.h>
void print_odd_rev(int);
int main()
{
    int x;
    printf("enter a number:- ");
    scanf("%d", &x);
    print_odd_rev(x);
    return 0;
}

void print_odd_rev(int n)
{
    printf("%d ", 2*n-1);
    if (n > 1)
        print_odd_rev(n - 1);
}