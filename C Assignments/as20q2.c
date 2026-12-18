#include<stdio.h>
int main()
{
    int x;
    float y;
    printf("Choose an option\n: ");
    printf("1. Factorial of a number\n2. Check Even or Odd\n3. Area of Circle\n4. Sum of first N natiral numbers\n5. Exit\n");
    scanf("%d", &x);
    switch(x)
    {
        case 1:
            printf("Enter a number: ");
            scanf("%d", &x);
            int fact = 1;
            for(int i = 1; i <= x; i++)
                fact *= i;
            printf("Factorial of %d is %d\n", x, fact);
            break;

        case 2:
            printf("Enter a number: ");
            scanf("%d", &x);
            if(x % 2 == 0)
                printf("%d is Even\n", x);
            else
                printf("%d is Odd\n", x);
            break;

        case 3:
            printf("Enter radius of Circle: ");
            scanf("%f", &y);
            float area = 3.14 * y * y;
            printf("Area of Circle is %.2f\n", area);
            break;

        case 4:
            printf("Enter N: ");
            scanf("%d", &x);
            int sum = (x * (x + 1)) / 2;
            printf("Sum of first %d natural numbers is %d\n", x, sum);
            break;

        case 5:
            printf("Exiting...\n");
            break;

        default:
            printf("Invalid option\n");
            break;
    }
    return 0;
}