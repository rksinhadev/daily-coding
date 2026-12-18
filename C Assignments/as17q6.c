// WAP to Draw following pattern.

#include <stdio.h>
int main()
{
    int i, j;
    for (i = 1; i <= 4; i++)
    {
        for (j = i; j >=1 ; j--)
        {
            if (j <= i)
                printf("%d", j);
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
