#include <stdio.h>

void swap(int*, int*);
int main()
{
    int a=5, b=6;
    printf("\na=%d b=%d",a,b);
    swap(&a,&b);
    printf("\na=%d b=%d",a,b);
}
void swap(int* x, int* y)
{
    int c;
    c= *x;
    *x = *y;
    *y=c;
}
/*void swap(int* x, int* y)
{
    int c;
    c= x[0];
    x[0] = y[0];
    y[0]=c;
}
*/ 