#include <stdio.h>
int main()
{
    int i;
    float x,y,z ;
    printf("Choose an option: \n");
    printf("1. Check whether a given set of three numbers are lengths of an isosceles triangle or not.\n");
    printf("2. Check whether a given set of three numbers are lengths of an right angle triangle or not.\n");
    printf("3. Check whether a given set of three numbers are lengths of an equilateral triangle or not.\n");
    printf("4. Exit\n");

    scanf("%d", &i);
    switch(i)
    {
        case 1:
            printf("Enter three sides of triangle: ");
            scanf("%f %f %f", &x, &y, &z);
            if (x == y || y == z || x == z)
                printf("The given sides can form an isosceles triangle.\n");
            else
                printf("The given sides cannot form an isosceles triangle.\n");
            break;

        case 2:
            printf("Enter three sides of triangle: ");
            scanf("%f %f %f", &x, &y, &z);
            if ((x*x + y*y == z*z) || (y*y + z*z == x*x) || (x*x + z*z == y*y))
                printf("The given sides can form a right angle triangle.\n");
            else
                printf("The given sides cannot form a right angle triangle.\n");
            break;

        case 3:
            printf("Enter three sides of triangle: ");
            scanf("%f %f %f", &x, &y, &z);
            if (x == y && y == z)
                printf("The given sides can form an equilateral triangle.\n");
            else
                printf("The given sides cannot form an equilateral triangle.\n");
            break;

        case 4:
            printf("Exiting...\n");
            break;

        default:
            printf("Invalid option\n");
    }
    return 0;
}