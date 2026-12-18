#include<iostream>
using namespace std;
void rotate(int (&)[5], int=1, int=1);
int main()
{
    int a[5];
    cout<<"enter 5 number: ";
    for(int i=0;i<5;i++)
    cin>>a[i];
    rotate(a,1,2);
    rotate(a,-1,3);
    rotate(a);
    rotate(a,1);
    return 0;
}
void rotate(int (&a)[5], int d, int n)
{
    int i,t;
    //array rotation on right
    if(d==1)
    while(n)
    {
        t=a[0];
        for (i = 0; i < 4; i++)
            a[i]=a[i+1];
        a[4]=t;
        n--;
    }

    // array rotation on left
    if (d == -1)
    while (n)
    {
        t = a[4];
        for (i = 4; i ; i--)
            a[i] = a[i - 1];
        a[0] = t;
        n--;
    }
    for(i=0;i<5;i++)
    cout<<a[i]<<" ";
    cout<<endl;
}