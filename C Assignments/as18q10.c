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
                printf("A");
            else if (j == 2 && i != 4 || j == 6 && i != 4)
                printf("B");
            else if (j == 3 && i < 3 || j == 5 && i < 3)
                printf("C");
            else if (i == 1 && j == 4)
                printf("D");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
