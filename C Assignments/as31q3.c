#include<stdio.h>
void sort(int arr[],int size)
{
    int temp;
    for(int i=0;i<size-1;i++)
    for(int j=i+1;j<size;j++)
        if(arr[i]>arr[j])
        {
        temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
        }
    for(int i=0;i<size;i++)
    printf("%d ",arr[i]);
}
int main()
{
    int n;
    printf("enter the size of an arr");
    scanf("%d",&n);
    int arr[n];
    printf("\nenter %d numbers:",n);
    for(int i=0;i<n;i++)
    scanf("%d",&arr[i]);
    sort(arr,n);
    return 0;
}