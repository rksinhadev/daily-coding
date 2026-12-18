#include<stdio.h>
void merge(int *,int,int *,int,int *);
int main()
{
    int arr1[5]={1,2,3,4,5},arr2[5]={6,7,8},arr3[15]={0};
    
    merge(arr1,5,arr2,3,arr3);
    for(int i=0;arr3[i];i++)
    {
        printf("%d ",arr3[i]);
    }
    return 0;
}
void merge(int *arr1,int size1,int *arr2,int size2,int *arr3)
{
    int i,j;
    for(i=0;i<size1;i++)
    arr3[i]=arr1[i];
    for(j=0;size2;j++)
    arr3[i]=arr2[j];
}