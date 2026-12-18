#include<stdio.h>
int main()
{
    int x,num1,num2,num3;
    printf("Choose an option:\n");
    printf("1. Calculate LCM of two numbers\n2. Calculate sum of digits of a number\n3. Volume of cuboid\n4. Check whether a given number is prime or not\n5. Exit\n");
    scanf("%d", &x);
    switch(x)
    {
        case 1:
            printf("Enter two numbers to find LCM: ");
            scanf("%d %d", &num1, &num2);
            int lcm = (num1 > num2) ? num1 : num2;
            while(1)
            {
                if(lcm % num1 == 0 && lcm % num2 == 0)
                {
                    printf("LCM of %d and %d is %d\n", num1, num2, lcm);
                    break;
                }
                lcm++;
            }
            break;

        case 2:
            printf("Enter a number to find its sum of digit: ");
            scanf("%d", &num1);
            int sum = 0;
            while(num1 > 0)
            {
                sum += num1 % 10;
                num1 /= 10;
            }
            printf("Sum of digits is %d\n", sum);
            break;

        case 3:
            printf("Enter length, width and height of cuboid to find its volume: ");
            scanf("%d %d %d", &num1, &num2, &num3);
            float volume = num1 * num2 * num3;
            printf("Volume of cuboid is %.2f\n", volume);
            break;

        case 4:
            printf("Enter a number to check prime or not: ");
            scanf("%f", &num1);
            int isPrime = 1;
            if(num1 <= 1) isPrime = 0;
            for(int i = 2; i <= num1 / 2; i++)
            {
                if(num1 % i == 0)
                {
                    isPrime = 0;
                    break;
                }
            }
            if(isPrime)
                printf("%d is a prime number\n", num1);
            else
                printf("%d is not a prime number\n", num1);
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