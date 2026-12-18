#include<stdio.h>
void pas(int);
int main()
{
    int x;
    printf("Enter No. of lines of Pascal Triangle:- ");
    scanf("%d",&x);
    pas(x);
    return 0;
}

void pas(int y)
{
    int i,j;
    for(i=1;i<=y;i++)
    {
        int k=1;
        for(j=1;j<=i+3;j++)
        {
            if(j>=(5-i) && j<=(3+i))
            {
                printf(k? "*" : " ");
                k=1-k;
            }
            else printf(" ");
        }
        printf("\n");
    }
}