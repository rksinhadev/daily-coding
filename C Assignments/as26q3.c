#include <stdio.h>
void print_binary(int);
int main()
{
    int x;
    printf("enter a number:- ");
    scanf("%d", &x);
    print_binary(x);
    return 0;
}

void print_binary(int n)
{
    if (n)
    {
        print_binary(n/2);
        printf("%d ", n%2);
    }
}