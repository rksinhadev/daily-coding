#include <stdio.h>
int main()
{
    printf("Enter day number of Week (1-7): ");
    int day;
    scanf("%d", &day);
    switch(day)
    {
        case1: printf("All the best");
                break;
        case 2: printf("Best of luck");
                break;
        case 3: printf("Have a nice Day");
                break;                    
        case 4: printf("Today is your lucky day");
                break;
        case 5: printf("You are doing great");
                break;
        case 6: printf("God bless you");
                break;
        case 7: printf("You are awesome");
                break;
        default: printf("Invalid day number");
                break;
    }
    return 0;
}
