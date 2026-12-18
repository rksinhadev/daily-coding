#include <stdio.h>
int main()
{
    int n,count=1,i,j;
    printf("enter array size:- ");
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++)
    {
        printf("enter %d element:- ",i+1);
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
        {
            for(j=i+1;j<n;j++)
            {
            if(a[i]==a[j])
                count++;
            }
        printf("%d element %d times\n",a[i],count);
        count=1;
        }
    return 0;
}