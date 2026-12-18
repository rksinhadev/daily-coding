#include <stdio.h>
int isPrime(int);
int main()
{
    int x;
    printf("enter a number:- ");
    scanf("%d", &x);
    printf(isPrime(x) ? "Prime" : "Not Prime");
    return 0;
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