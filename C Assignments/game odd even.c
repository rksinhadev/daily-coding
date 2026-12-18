#include <stdio.h>
int main()
{
    int i,x;
    for ( i = 1; i<=3; i++)
    {
        printf("Enter any Even Number to Win this Game: ");
        scanf("%d",&x);
        if (x%2==0)
        {
            printf("You Won!\n");
            break;
        }
    }
    if (x%2)
    {
        printf("Game Over!\n");
    }
    
    return 0;
}