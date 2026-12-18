#include <stdio.h>
int main()
{
    int a[10], i, g;
    printf("enter 10 number: ");
    for (i = 0, g = 999999; i < 10; i++)
    {
        scanf("%d", &a[i]);
        if (a[i] < g)
            g = a[i];
    }
    printf("%d", g);
    return 0;
}