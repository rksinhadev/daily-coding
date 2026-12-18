// Write a Fn to Calculate Lcm of Two No.(TSRS)
#include <stdio.h>
int HCF(int, int);
int main()
{
    int a, b, c;
    printf("Enter Two No.:- ");
    scanf("%d %d", &a, &b);
    c = HCF(a, b);
    printf("HCF of %d & %d is %d", a, b, c);
    return 0;
}

int HCF(int x, int y)
{
    int k = x < y ? x : y;
    while (k >= 2)
    {
        if (x % k == 0 && y % k == 0)
            return k;
        else
            k--;
    }
}