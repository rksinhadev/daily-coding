// WAP to Draw following pattern.

#include <stdio.h>
int main()
{
    int i, j;
    for (i = 1; i <= 4; i++)
    {
        for (j = 1; j <= 7; j++)
        {
            if (j-i == 0 || i+j == 8)
                printf("A");
            else if (j-i == 1 && i!=4 || i+j == 7 && i!=4)
                printf("B");
            else if (j-i == 2 && i<3 || i+j == 6 && i<3)
                printf("C");
            else if (i ==1 && j == 4)
                printf("D");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
