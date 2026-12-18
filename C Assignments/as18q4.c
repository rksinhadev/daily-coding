// WAP to Draw following pattern.

#include <stdio.h>
int main()
{
    int i, j;
    for (i = 1; i <= 4; i++)
    {
        for (j = 1; j <= 7; j++)
        {
            if (j+i == 5 || j-i ==3)
                printf("1");
            else if (j+i == 6 && i!=1 || j-i == 2 && i!=1)
                printf("2");
            else if (j+i == 7 && i!=1 || j-i == 1 && i!=1)
                printf("3");
            else if (j == 4 && i == 4)
                printf("4");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
