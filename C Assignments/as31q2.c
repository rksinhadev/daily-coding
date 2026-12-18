#include <stdio.h>
int small(int *, int);
int main()
{
    int a[5];
    printf("enter five number: -");
    for (int i = 0; i < 5; i++)
        scanf("%d", &a[i]);
    printf("the smallest number in array is: %d -", small(a, 5));
    return 0;
}
int small(int a[], int size)
{
    int small = a[0];
    for (int i = 1; i < size; i++)
        if (a[i] < small)
            small = a[i];
    return small;
}