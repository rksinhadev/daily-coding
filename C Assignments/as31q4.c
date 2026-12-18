#include <stdio.h>
/*
int main()
{
    int n;
    printf("Enter size of an array: ");
    scanf("%d",&n);
    int a[n],k,i,d;
    for(i=0;i<n;i++)
    {
        printf("Enter %d element: ",i+1);
        scanf("%d",&a[i]);
    }
    printf("Enter direction in L or R only: ");
    scanf("%d",&d);
    printf("enter no. of shifting: ");
    scanf("%d",&k);
    if(d == 1)
    {
        for(int shift=0;shift<k;shift++)
        {
            b[n-1]= a[0];
            for(i=0;i<n-1;i++)
            b[i]=a[i+1];
            for (i = 0; i < n; i++)
                a[i] = b[i];
        } 
        for(i=0;i<n;i++)
        printf("%d",a[i]);
    }
    else if (d==0)
    {
        for (int shift = 0; shift < k; shift++)
        {
            b[0] = a[n-1];
            for (i = 1; i < n; i++)
                b[i] = a[i - 1];
            for (i = 0; i < n; i++)
                a[i] = b[i];
        }
        for (i = 0; i < n; i++)
            printf("%d", a[i]);
    }
    else printf("Invalid Direction....");
    return 0;
}
*/
void rotate_array(int a[], int, int, int);
int main()
{
    int b[5], n, d;
    printf("Enter no. of rotations:\n");
    scanf("%d", &n);
    printf("enter direction Left=1 & Right =0");
    scanf("%d", &d);
    rotate_array(b, 5, n, d);
    return 0;
}
void rotate_array(int a[], int size, int n, int d)
{
    int i, j, t;
    printf("Enter %d elements:\n", size);
    for (i = 0; i < size; i++)
        scanf("%d", &a[i]);
    if (d = 1)
        for (j = 0; j < n; j++)
        {
            t = a[size - 1];
            for (i = size - 1; i > 0; i--)
                a[i] = a[i - 1];
            a[i] = t;
        }
    else if (d = 0)
        for (j = 0; j < n; j++)
        {
            t = a[0];
            for (i = 0; i < size - 1; i++)
                a[i] = a[i + 1];
            a[i] = t;
        }
    else
        printf("Invalid Direction");
    if (d == 0 || 1)
        for (i = 0; i < size; i++)
            printf("%d ", a[i]);
}