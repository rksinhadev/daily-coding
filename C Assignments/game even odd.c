#include <stdio.h>
int main()
{
    int x;
    printf("Enter any even number to win this game: ");
    scanf("%d",&x);
    if(x%2==0)
        printf("You Won!");
    else
        {
            printf("\nTry Again! You have 2 attempt left: ");
            scanf("%d",&x);
            if(x%2==0)
            printf("You Won!");
            else
            {
                printf("\nTry Again! You have 1 attempt left: ");
                scanf("%d",&x);
                if(x%2==0)
                printf("You Won!");
                else
                printf("You Lost! Game Over");
            }

        }    
    return 0;
}