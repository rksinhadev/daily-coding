// WAP to Draw following pattern.

#include <stdio.h>
int main()
{
    int i, j ;
    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= 5; j++)
        {
            if (j < i)
                printf(" ");
            else
                printf("%c",j-i+65);
        }
        printf("\n");
    }
    return 0;
}
