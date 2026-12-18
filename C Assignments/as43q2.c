#include<stdio.h>

void sort(int *, int);
int main()
{
    int arr[5]={3,5,2,1,4};
    for(int i=0;i<5;i++)
    printf("%d ",arr[i]);
    sort(arr,5);
    printf("\n");
    for(int i=0;i<5;i++)
    printf("%d ",arr[i]);
    return 0;
}

void sort(int *ptr, int size)
{
    int i,j;
    for(i=0;i<size;i++)
    for(j=i+1;j<size;j++)
    if(ptr[i]>ptr[j])
    {
        ptr[i]=ptr[i] + ptr[j] ;
        ptr[j]=ptr[i] - ptr[j] ;
        ptr[i]=ptr[i] - ptr[j] ;

    }
}

