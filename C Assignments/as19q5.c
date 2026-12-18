#include <stdio.h>
int main()
{
    printf("Enter var value: ");
    int var;
    scanf("%d", &var);
    switch (var)
    {
    case1:
        printf("Good");
        break;
    case 2:
        printf("Better");
        break;
    case 3:
        printf("Best");
        break;
    default:
        printf("Invalid");
        break;
    }
    return 0;
}
