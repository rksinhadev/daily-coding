//WAP to print all Armstrong number under 1000
#include<stdio.h>
int main()
{
    int num,x,digits,digit,i,p,sum;
    for(num=1;num<=1000;num++)
    {
        x=num;

        //count digits (say digits)
        for(digits=0;x;x=x/10)
            digits++;
        // calculate sum of pow(each digit, digits)
        
        for(x=num,sum=0;x;x=x/10)
        {
            digit=x%10;
            for(i=1,p=1;i<=digits;i++)
                p=p*digit;
            sum=sum+p;
        }
        // compare result with num
        if(sum==num)
            printf("%d ",num);
        
    }
    printf("\n");
    return 0;
}