// WAP to Draw following pattern.

#include <stdio.h>
int main()
{
    int i, j;
    for (i = 1; i <= 4; i++)
    {
        for (j = 1; j <= 7; j++)
        {
            if (j == 1 || j == 7)
                printf("1");
            else if (j == 2 && i!=4 || j == 6 && i!=4)
                printf("2");
            else if (j == 3 && i < 3 || j == 5 && i < 3)
                printf("3");
            else if (i == 1 && j == 4)
                printf("4");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
