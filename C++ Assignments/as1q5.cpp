#include<iostream>
using namespace std;

int IsPrime(int);
int IsPrime(int a)
{
    if(a==1)
    return 0;
    for(int i=2; i<=a/2;i++)
    if(a%i==0)
    return 0;
return 1;
}

int main()
{
    int a;
    cin>>a;
    a=IsPrime(a);
    if(a)
        cout<<"prime";
    else
        cout<<"not prime";
    return 0;
}