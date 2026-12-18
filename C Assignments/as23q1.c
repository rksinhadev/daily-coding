//Write a Fn to Calculate Lcm of Two No.(TSRS)
#include<stdio.h>
int LCM(int,int);
int main()
{
    int a,b,c;
    printf("Enter Two No.:- ");
    scanf("%d %d",&a,&b);
    c=LCM(a,b);
    printf("LCM of %d & %d is %d",a,b,c);
    return 0;
}

int LCM(int x,int y)
{
    int k=x>y?x:y;
    while(k<x*y)
    {
        if(k%x==0 && k%y==0)
        return k;
        else k++ ;
    }
}