#include <stdio.h>
int isPrime(int);
void Print_Prime(int);
int main()
{
    int x;
    printf("enter a number:- ");
    scanf("%d", &x);
    Print_Prime(x);

    return 0;
}

void Print_Prime(int y)
{
    int i = 2;
    while (i <= y)
    {
        if (y % i == 0 && isPrime(i))
        {
            printf("%d", i);
            y = y / i;
        }
        else
            i++;
    }
}

int isPrime(int z)
{
    int j, k;
    for (j = 2; j < z; j++)
    {
        if (z % j == 0)
            break;
    }
    k = j == z ? 1 : 0;
    return k;
}