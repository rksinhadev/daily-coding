#include <stdio.h>
int main()
{
    int n, i, j;
    printf("enter size of array: ");
    scanf("%d", &n);
    int a[n];
    printf("enter %d number: ", n);
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < 5; i++)
    {
        for (j = i + 1; j < 5; j++)
        {
            if (a[i] > a[j])
            {
                a[i] = a[i] + a[j];
                a[j] = a[i] - a[j];
                a[i] = a[i] - a[j];
            }
        }
    }
    printf("second smallest element is %d", a[1]);
    return 0;
}