// WAP to Draw following pattern.

#include <stdio.h>
int main()
{
    int i, j;
    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= 9; j++)
        {
            if (i+j == 6 || j-i == 4)
                printf("1");
            else if (i+j == 8 && i>2 || j-i == 2 && i>2)
                printf("2");
            else if (i == 5 && j == 5)
                printf("3");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
