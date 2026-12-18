#include <stdio.h>
void print_rev(int);
int main()
{
    int x;
    printf("enter a number:- ");
    scanf("%d", &x);
    print_rev(x);
    return 0;
}

void print_rev(int n)
{
    printf("%d ", n);
    if (n > 1)
        print_rev(n - 1);
}