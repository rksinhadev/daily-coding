// WAP to Draw following pattern.

#include <stdio.h>
int main()
{
    int i, j;
    for (i = 1; i <= 4; i++)
    {
        for (j = 1; j <= 7; j++)
        {
            if( i== 1)
                printf("%c", j+64);
            else if (i == j)
                printf("A");
            else if (i+1 == j && i < 4)
                printf("B");
            else if (i+2 == j && i < 4)
                printf("C");
            else if (i+3 == j && i < 3)
                printf("D");
            else if (i+4 == j && i < 3)
                printf("E");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
