#include<stdio.h>
void print_arm(int,int);
int isArm(int);
int digit(int);
int main()
{
    int a,f;
    printf("Enter a number:- ");
    scanf("%d %d",&a,&f);
    print_arm(a, f);
    return 0;
}

void print_arm(int x, int t)
{   
    int s = x<t?x+1:t+1;
    int b = x>t?x:t;
    for(; s<b ; s++)
    {
        if(isArm(s))
            printf("%d ",s);
    }
}

int isArm(int y)
{
    int num,z=0,sum=0,copy=y,n;
    num=digit(y);
    while(y)
    {
        z = y%10;
        n=z;
        for(int count=1;count<num ; count++)
            z = z*n ;
        sum=sum+z;
        y=y/10;
    }
    if(sum==copy)
    return 1;
    else return 0;
}

int digit(int k)
{
    int c;
    for(c=0 ; k ; c++)
    k=k/10;
    return c;
}