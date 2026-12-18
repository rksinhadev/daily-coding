#include <stdio.h>
int main()
{
    int n, i, j;
    printf("enter size of array: ");
    scanf("%d", &n);
    int a[n];
    printf("enter %d number: ",n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < n; i++)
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
        printf("second largest element is %d", a[n-2]);
    return 0;
}