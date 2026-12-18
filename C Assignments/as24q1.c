#include <stdio.h>
int isPrime(int);
void Print_Prime(int,int);
int main()
{
    int a, b;
    printf("enter a number:- ");
    scanf("%d %d", &a, &b);
    Print_Prime(a+1, b);

    return 0;
}

void Print_Prime(int r1, int r2)
{
    int times, i = r1 < r2 ? r1 : r2;
    int m = r1 > r2 ? r1 : r2;
    while(i < m)
    {
        if (isPrime(i))
            printf("%d ", i);
        i++ ;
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