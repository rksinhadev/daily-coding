// WAP to Draw following pattern.

#include <stdio.h>
int main()
{
    int i, j;
    for (i = 1; i <= 4; i++)
    {
        for (j = 1; j <= 7; j++)
        {
            if (i == 4 && j%2!=0)
                printf("* ");
            else if (i == 3 && j%2 == 0)
                printf("* ");
            else if (i==2 && j%2 != 0 && j<=5 && j!=1 )
                printf("* ");
            else if (i==1 && j == 4)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }
    return 0;
}
