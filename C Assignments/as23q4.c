#include <stdio.h>
int nextPrime(int);
int main()
{
    int x;
    printf("enter a number:- ");
    scanf("%d", &x);
    printf("%d",nextPrime(x+1));
    return 0;
}

int nextPrime(int z)
{
    int j;
    while(1)
    {
        for (j = 2; j < z; j++)
        {
            if (z % j == 0)
                break;
        }
        if(j == z) return z;  else  z++ ;
    }
}