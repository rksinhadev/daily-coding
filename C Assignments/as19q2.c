#include <stdio.h>
int main()
{
    int x;
    float i,j;
    printf("Choose an option:\n");
    printf("1. Addition\n 2. Subtraction\n 3. Multiplication\n 4. Division\n 5. Exit\n");
    scanf("%d", &x);
    switch(x)
    {
        case 1:
            printf("Enter two numbers: ");
            scanf("%f %f", &i, &j);
            printf("Result: %.2f\n", i + j);
            break;
        case 2:
            printf("Enter two numbers: ");
            scanf("%f %f", &i, &j);
            printf("Result: %.2f\n", i - j);
            break;
        case 3:
            printf("Enter two numbers: ");
            scanf("%f %f", &i, &j);
            printf("Result: %.2f\n", i * j);
            break;
        case 4:
            printf("Enter two numbers: ");
            scanf("%f %f", &i, &j);
            if (j != 0)
                printf("Result: %.2f\n", i / j);
            else
                printf("Error: Division by zero\n");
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