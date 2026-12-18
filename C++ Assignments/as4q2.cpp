#include<iostream>
using namespace std;
int high(int);
int main()
{
    int n;
    cout<<"enter a number: ";
    cin>>n;
    cout<<"the highest digit is "<<high(n);
    return 0;
}

int high(int n)
{
    int k=0;
    while(n)
    {
        if((n%10)>k)
        k=n%10;
        n=n/10;
    }
    return k;
}