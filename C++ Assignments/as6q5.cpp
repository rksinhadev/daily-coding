#include<iostream>
using namespace std;
void PrimePrint(int);
int isPrime(int);
int main()
{
    int n;
    cout<<"enter a number to find its all prime factor: ";
    cin>>n;
    cout<<endl;
    PrimePrint(n);
    return 0;
}
void PrimePrint(int n)
{
    int i;
    for(i=2;i<=n;i++)
        if(n%i==0 && isPrime(i))
            cout<<i<<" ";
}
int isPrime(int n)
{
    if(n<2)
        return 0;
    //for(int i=2;i<=(n/2);i++)
    for(int i=2;i*i<=n;i++)
        if(n%i==0)
            return 0;
    return 1;
}