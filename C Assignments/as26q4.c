#include <stdio.h>
void print_octal(int);
int main()
{
    int x;
    printf("enter a number:- ");
    scanf("%d", &x);
    print_octal(x);
    return 0;
}

void print_octal(int n)
{
    if (n)
    {
        print_octal(n / 8);
        printf("%d ", n % 8);
    }
}