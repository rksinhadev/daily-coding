#include<stdio.h>
int main()
{
    int x;
    printf("Enter Your Marks Out of 100:\n");
    scanf("%d", &x);
    switch(x)
    {
        case 90 ... 100:
            printf("Grade A\n");
            break;
        case 80 ... 89:
            printf("Grade B\n");
            break;
        case 70 ... 79:
            printf("Grade C\n");
            break; 
        case 60 ... 69:
            printf("Grade D\n");
            break;
        case 50 ... 59:
            printf("Grade E\n");
            break;
        case 0 ... 49:
            printf("Grade F\n");
            break;
        default:
            printf("Invalid Marks\n");
    }
    return 0;
}