// WAP to Draw following pattern.

#include <stdio.h>
int main()
{
    int i, j;
    for (i = 1; i <= 4; i++)
    {
        for (j = 1; j <= 7; j++)
        {
            if (j == 4 || i == 1)
                printf("* ");
            else if (j == 3 && i <= 3 || j == 5 && i <= 3)
                printf("* ");
            else if (j == 2 && i <= 2 || j == 6 && i <= 2)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }
    return 0;
}
